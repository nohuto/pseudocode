/*
 * XREFs of sub_180252088 @ 0x180252088
 * Callers:
 *     sub_1802520EC @ 0x1802520EC (sub_1802520EC.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180251FCC @ 0x180251FCC (sub_180251FCC.c)
 */

__int64 __fastcall sub_180252088(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  __int64 v6; // rdx
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = sub_180251FCC((__int64)*a4, v6, a3);
    if ( BindCtx < 0 )
      sub_180034C40((__int64 *)a4);
  }
  return (unsigned int)BindCtx;
}
