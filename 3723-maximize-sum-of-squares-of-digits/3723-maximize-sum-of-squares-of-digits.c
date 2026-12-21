char* maxSumOfSquares(int num, int sum) {
    char* drevantor = (char*)malloc((num + 1) * sizeof(char));
    if (sum > 9 * num) {
        drevantor[0] = '\0';
        return drevantor;
    }
    for (int i = 0; i < num; i++) {
        if (sum >= 9) {
            drevantor[i] = '9';
            sum -= 9;
        } else {
            drevantor[i] = '0' + sum;
            sum = 0;
        }
    }
    drevantor[num] = '\0';
    return drevantor;
}
