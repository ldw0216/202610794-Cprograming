#define SEED 17
int MULT = 25173;
int INC = 13849;
int MOD = 65536;

static unsigned int seed = SEED;   // 난수 생성 시드값

unsigned random_i(void)
{
    seed = (MULT * seed + INC) % MOD;   // 난수의 시드값 설정
    return seed;
}

double random_f(void)
{
    seed = (MULT * seed + INC) % MOD;   // 난수의 시드값 설정
    return seed / (double)MOD;          // 0.0에서 1.0 사이로 제한
}
