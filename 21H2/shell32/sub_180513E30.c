/*
 * XREFs of sub_180513E30 @ 0x180513E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180522CCC @ 0x180522CCC (sub_180522CCC.c)
 *     sub_180522E30 @ 0x180522E30 (sub_180522E30.c)
 */

__int64 __fastcall sub_180513E30(_QWORD *a1, int a2, __int64 a3)
{
  if ( a2 == 1 )
  {
    WinSqmSetDWORD(0LL, 6578LL, 2LL);
    sub_180522E30(a1[4], a1[10], *(_QWORD *)(a1[12] + 8LL * *(int *)(a3 + 4)), a1[7], 0LL);
  }
  else if ( a2 == 2 )
  {
    WinSqmSetDWORD(0LL, 6578LL, 2LL);
    sub_180522CCC(a1[4], a1[10], a1[7], 0LL);
  }
  return 0LL;
}
