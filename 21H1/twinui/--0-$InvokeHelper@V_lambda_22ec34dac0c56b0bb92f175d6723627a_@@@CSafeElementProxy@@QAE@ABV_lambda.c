/*
 * XREFs of ??0?$InvokeHelper@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@QAE@ABV_lambda_22ec34dac0c56b0bb92f175d6723627a_@@PAV1@PAX@Z @ 0x10377200
 * Callers:
 *     ??$Invoke@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@QAEJABV_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@Z @ 0x10376928 (--$Invoke@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@QAEJABV_lambda_22ec34d.c)
 *     ??$InvokeAsync@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@QAEJABV_lambda_22ec34dac0c56b0bb92f175d6723627a_@@PAX@Z @ 0x10376BD3 (--$InvokeAsync@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@QAEJABV_lambda_22.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall CSafeElementProxy::InvokeHelper<_lambda_22ec34dac0c56b0bb92f175d6723627a_>::InvokeHelper<_lambda_22ec34dac0c56b0bb92f175d6723627a_>(
        _DWORD *this,
        _DWORD *a2,
        int a3,
        int a4)
{
  *this = &CSafeElementProxy::InvokeHelper<_lambda_22ec34dac0c56b0bb92f175d6723627a_>::`vftable';
  this[1] = *a2;
  this[2] = a2[1];
  this[3] = a3;
  this[4] = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 16));
  return this;
}
