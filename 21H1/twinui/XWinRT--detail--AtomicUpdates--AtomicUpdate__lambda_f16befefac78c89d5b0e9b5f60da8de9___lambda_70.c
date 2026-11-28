/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_f16befefac78c89d5b0e9b5f60da8de9___lambda_705e2829ff0f2095367d181ac53b8100___ @ 0x1026866E
 * Callers:
 *     _lambda_00f857af432bbcc1880004db6d65d589_::operator() @ 0x1026C7FE (_lambda_00f857af432bbcc1880004db6d65d589_--operator().c)
 * Callees:
 *     _lambda_260973891b81fd962c9b0723c488a77b_::operator() @ 0x1015388B (_lambda_260973891b81fd962c9b0723c488a77b_--operator().c)
 *     _lambda_a3621459f01410e57a46b8d3843f12a7_::operator() @ 0x1026C732 (_lambda_a3621459f01410e57a46b8d3843f12a7_--operator().c)
 */

int __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_f16befefac78c89d5b0e9b5f60da8de9___lambda_705e2829ff0f2095367d181ac53b8100___(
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
    lambda_a3621459f01410e57a46b8d3843f12a7_::operator()(a3);
    v4 = a2;
  }
  return v6;
}
