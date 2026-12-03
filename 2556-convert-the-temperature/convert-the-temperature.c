double* convertTemperature(double celsius, int* returnSize) {
    double kelvin;
    double fahrenheit;

    kelvin = celsius + 273.15;
    fahrenheit = celsius * 1.80 + 32.00;

    double* ans = (double*)malloc(2 * sizeof(double));
    ans[0] = kelvin;
    ans[1] = fahrenheit;

    *returnSize = 2;
    return ans;
}