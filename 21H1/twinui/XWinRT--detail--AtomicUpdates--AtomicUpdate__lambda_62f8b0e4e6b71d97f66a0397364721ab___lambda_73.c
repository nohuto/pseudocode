/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_62f8b0e4e6b71d97f66a0397364721ab___lambda_73f8898e7308613d33afc862e10a9c05___ @ 0x10219B4F
 * Callers:
 *     _lambda_99679d92b0f9158d1e9d79e276a5a8c7_::operator() @ 0x1021AFBF (_lambda_99679d92b0f9158d1e9d79e276a5a8c7_--operator().c)
 * Callees:
 *     _lambda_260973891b81fd962c9b0723c488a77b_::operator() @ 0x1015388B (_lambda_260973891b81fd962c9b0723c488a77b_--operator().c)
 *     _lambda_75bb68f0e395d341b232ffa8e5a8d53f_::operator() @ 0x101538D5 (_lambda_75bb68f0e395d341b232ffa8e5a8d53f_--operator().c)
 */

int __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_62f8b0e4e6b71d97f66a0397364721ab___lambda_73f8898e7308613d33afc862e10a9c05___(
        volatile signed __int32 *a1,
        _DWORD **a2,
        unsigned int ***a3)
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
    lambda_75bb68f0e395d341b232ffa8e5a8d53f_::operator()(a3);
    v4 = a2;
  }
  return v6;
}
