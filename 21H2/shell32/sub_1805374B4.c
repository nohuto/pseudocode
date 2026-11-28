/*
 * XREFs of sub_1805374B4 @ 0x1805374B4
 * Callers:
 *     sub_180537518 @ 0x180537518 (sub_180537518.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180537434 @ 0x180537434 (sub_180537434.c)
 */

__int64 __fastcall sub_1805374B4(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  __int64 v6; // rdx
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = sub_180537434((__int64)*a4, v6, a3);
    if ( BindCtx < 0 )
      sub_180034C40((__int64 *)a4);
  }
  return (unsigned int)BindCtx;
}
