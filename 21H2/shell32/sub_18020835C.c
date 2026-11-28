/*
 * XREFs of sub_18020835C @ 0x18020835C
 * Callers:
 *     sub_1802083C8 @ 0x1802083C8 (sub_1802083C8.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800D8D44 @ 0x1800D8D44 (sub_1800D8D44.c)
 */

__int64 __fastcall sub_18020835C(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = sub_1800D8D44((__int64)*a4, (__int64)L"UI During Binding", a3);
    if ( BindCtx < 0 )
      sub_180034C40((__int64 *)a4);
  }
  return (unsigned int)BindCtx;
}
