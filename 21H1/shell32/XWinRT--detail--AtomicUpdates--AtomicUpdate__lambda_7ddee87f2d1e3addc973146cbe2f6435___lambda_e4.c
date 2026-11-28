/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_7ddee87f2d1e3addc973146cbe2f6435___lambda_e499bc97a20c5092a3c239ade13c1980___ @ 0x69C566B1
 * Callers:
 *     _lambda_a19a45ab83e940798cf6d23937294932_::operator() @ 0x69C57902 (_lambda_a19a45ab83e940798cf6d23937294932_--operator().c)
 * Callees:
 *     _lambda_e499bc97a20c5092a3c239ade13c1980_::operator() @ 0x69C576A1 (_lambda_e499bc97a20c5092a3c239ade13c1980_--operator().c)
 *     _lambda_7ddee87f2d1e3addc973146cbe2f6435_::operator() @ 0x69C57864 (_lambda_7ddee87f2d1e3addc973146cbe2f6435_--operator().c)
 */

int __thiscall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_7ddee87f2d1e3addc973146cbe2f6435___lambda_e499bc97a20c5092a3c239ade13c1980___(
        volatile signed __int32 *this,
        int a2)
{
  volatile signed __int32 i; // esi
  int v4; // edx
  signed __int32 v5; // ebx
  signed __int32 v7; // [esp+10h] [ebp-4h] BYREF

  for ( i = *this; ; i = v5 )
  {
    v4 = lambda_7ddee87f2d1e3addc973146cbe2f6435_::operator()(i, &v7);
    if ( v4 < 0 )
      break;
    v5 = _InterlockedCompareExchange(this, v7, i);
    if ( v5 == i )
      break;
    lambda_e499bc97a20c5092a3c239ade13c1980_::operator()(a2);
  }
  return v4;
}
