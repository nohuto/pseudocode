/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_acaaa84a78ffbeab21ad35c49aaf40bb___lambda_b57386ebc215ef6a1ce54c403a6860f9___ @ 0x1032DBF0
 * Callers:
 *     _lambda_db73656d98a5d9d0e37d1301d203bc25_::operator() @ 0x1032F230 (_lambda_db73656d98a5d9d0e37d1301d203bc25_--operator().c)
 * Callees:
 *     _lambda_6c6906c37eea61bf2a6a2da028b858f6_::operator() @ 0x10201019 (_lambda_6c6906c37eea61bf2a6a2da028b858f6_--operator().c)
 *     _lambda_a3621459f01410e57a46b8d3843f12a7_::operator() @ 0x1026C732 (_lambda_a3621459f01410e57a46b8d3843f12a7_--operator().c)
 */

int __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_acaaa84a78ffbeab21ad35c49aaf40bb___lambda_b57386ebc215ef6a1ce54c403a6860f9___(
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
    v6 = lambda_6c6906c37eea61bf2a6a2da028b858f6_::operator()(v4, i, &v10);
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
