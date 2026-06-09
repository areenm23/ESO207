#include <iostream>
#include <vector>
#include <complex>
#include <cmath>
using namespace std;

typedef complex<double> cd;
const double PI = acos(-1);

// Recursively evaluates polynomial at roots of unity
void evaluate(vector<cd>& a, int n, const cd& omega) {
    if (n == 1) return;

    // Split even and odd coefficients
    vector<cd> even(n/2), odd(n/2);
    for (int i = 0; i < n/2; i++) {
        even[i] = a[2*i];
        odd[i] = a[2*i + 1];
    }

    // Recursive calls
    evaluate(even, n/2, omega * omega);
    evaluate(odd, n/2, omega * omega);

    // Combine results using roots of unity
    cd w(1, 0);
    for (int k = 0; k < n/2; k++) {
        cd t = w * odd[k];
        a[k] = even[k] + t;
        a[k + n/2] = even[k] - t;
        w *= omega;
    }
}

// Multiplies two polynomials A and B
vector<cd> multiply_poly(vector<cd>& A, vector<cd>& B) {
    int n = 1;
    // Find smallest power of 2 >= sum of degrees
    while (n < A.size() + B.size()) 
        n <<= 1;

    // Pad polynomials with zeros
    A.resize(n);
    B.resize(n);

    // Principal root of unity (e^(2πi/n))
    cd omega = exp(cd(0, 2 * PI / n));

    // Step 1: Evaluation (convert to point-value form)
    evaluate(A, n, omega);
    evaluate(B, n, omega);

    // Step 2: Point-wise multiplication
    vector<cd> C(n);
    for (int i = 0; i < n; i++)
        C[i] = A[i] * B[i];

    // Step 3: Interpolation (convert back to coefficients)
    evaluate(C, n, cd(1, 0) / omega); // Using inverse roots
    for (auto& c : C)
        c /= n; // Scale by 1/n

    return C;
}

int main() {
    // Example: (1 + 2x + 3x^2) * (2 + x + x^2)
    vector<cd> A = {1, 2, 3}; // 1 + 2x + 3x^2
    vector<cd> B = {2, 1, 1};  // 2 + x + x^2

    vector<cd> C = multiply_poly(A, B);

    // Print real parts (imaginary parts should be near 0)
    cout << "Product polynomial coefficients:\n";
    for (int i = 0; i <= 4; i++) // Degree 2 + 2 = 4
        cout << "c" << i << " = " << round(C[i].real()) << "\n";

    return 0;
}