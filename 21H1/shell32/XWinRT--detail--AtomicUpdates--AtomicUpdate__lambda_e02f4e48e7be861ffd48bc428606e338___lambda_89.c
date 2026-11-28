/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_e02f4e48e7be861ffd48bc428606e338___lambda_89301296541466cf8aced63d66da01ec___ @ 0x69B99693
 * Callers:
 *     _lambda_0886776a952c3b350e899e036dd32042_::operator() @ 0x69B9A116 (_lambda_0886776a952c3b350e899e036dd32042_--operator().c)
 * Callees:
 *     _lambda_e02f4e48e7be861ffd48bc428606e338_::operator() @ 0x69B9A30F (_lambda_e02f4e48e7be861ffd48bc428606e338_--operator().c)
 */

int __thiscall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_e02f4e48e7be861ffd48bc428606e338___lambda_89301296541466cf8aced63d66da01ec___(
        volatile signed __int32 *this,
        _BYTE ***a2)
{
  signed __int32 v3; // esi
  int v4; // edx
  signed __int32 v5; // eax
  signed __int32 v7; // [esp+10h] [ebp-4h] BYREF

  v3 = *this;
  while ( 1 )
  {
    v4 = lambda_e02f4e48e7be861ffd48bc428606e338_::operator()(v3, &v7);
    if ( v4 < 0 )
      break;
    v5 = _InterlockedCompareExchange(this, v7, v3);
    if ( v5 == v3 )
      break;
    v3 = v5;
    ***a2 = 0;
  }
  return v4;
}
