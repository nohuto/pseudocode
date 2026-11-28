/*
 * XREFs of sub_1803E1AC0 @ 0x1803E1AC0
 * Callers:
 *     sub_1803E1B74 @ 0x1803E1B74 (sub_1803E1B74.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 */

__int64 __fastcall sub_1803E1AC0(__int64 a1, __int64 a2)
{
  sub_180041C94(a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 28) = *(_QWORD *)(a2 + 12);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 20);
  *(_QWORD *)a1 = &off_1805E4678;
  return a1;
}
