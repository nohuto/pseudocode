/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_43e4de26a0ae0a464ada52a194a91e49___lambda_b0a58897c201b0fc75c55af114dee3cf___ @ 0x102686BA
 * Callers:
 *     _lambda_27716b4b829b0c3e0f05673b6930208b_::operator() @ 0x1026C6FD (_lambda_27716b4b829b0c3e0f05673b6930208b_--operator().c)
 * Callees:
 *     _lambda_260973891b81fd962c9b0723c488a77b_::operator() @ 0x1015388B (_lambda_260973891b81fd962c9b0723c488a77b_--operator().c)
 *     _lambda_d3a657c2029cbc8ef20bd5d7a3926796_::operator() @ 0x1026C7DE (_lambda_d3a657c2029cbc8ef20bd5d7a3926796_--operator().c)
 */

int __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_43e4de26a0ae0a464ada52a194a91e49___lambda_b0a58897c201b0fc75c55af114dee3cf___(
        volatile signed __int32 *a1,
        _DWORD **a2,
        int a3)
{
  _DWORD **v4; // eax
  int i; // esi
  int v6; // edx
  signed __int32 v7; // ebx
  signed __int32 v10; // [esp+10h] [ebp-4h] BYREF

  v4 = a2;
  for ( i = *a1; ; i = v7 )
  {
    v6 = lambda_260973891b81fd962c9b0723c488a77b_::operator()(v4, i, &v10);
    if ( v6 < 0 )
      break;
    v7 = _InterlockedCompareExchange(a1, v10, i);
    if ( v7 == i )
      break;
    lambda_d3a657c2029cbc8ef20bd5d7a3926796_::operator()(a3);
    v4 = a2;
  }
  return v6;
}
