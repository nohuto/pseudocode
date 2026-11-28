/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_0d86c658b5d7bb5850dee7b5f993e5af___lambda_b59e5a246756778ef556101afc9af096___ @ 0x10268622
 * Callers:
 *     _lambda_7f84efb108f98bcbb8e8b70c69331b68_::operator() @ 0x1026C77E (_lambda_7f84efb108f98bcbb8e8b70c69331b68_--operator().c)
 * Callees:
 *     _lambda_260973891b81fd962c9b0723c488a77b_::operator() @ 0x1015388B (_lambda_260973891b81fd962c9b0723c488a77b_--operator().c)
 *     _lambda_b59e5a246756778ef556101afc9af096_::operator() @ 0x1026C605 (_lambda_b59e5a246756778ef556101afc9af096_--operator().c)
 */

int __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_0d86c658b5d7bb5850dee7b5f993e5af___lambda_b59e5a246756778ef556101afc9af096___(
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
    lambda_b59e5a246756778ef556101afc9af096_::operator()(a3);
    v4 = a2;
  }
  return v6;
}
