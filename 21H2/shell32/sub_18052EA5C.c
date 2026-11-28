/*
 * XREFs of sub_18052EA5C @ 0x18052EA5C
 * Callers:
 *     sub_1800A8A10 @ 0x1800A8A10 (sub_1800A8A10.c)
 *     sub_1800A8B90 @ 0x1800A8B90 (sub_1800A8B90.c)
 *     sub_1801D9320 @ 0x1801D9320 (sub_1801D9320.c)
 *     sub_180312D44 @ 0x180312D44 (sub_180312D44.c)
 *     sub_1803305C4 @ 0x1803305C4 (sub_1803305C4.c)
 *     sub_180350C20 @ 0x180350C20 (sub_180350C20.c)
 *     sub_180565AB8 @ 0x180565AB8 (sub_180565AB8.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18052EA5C(HDC hdc, int x, int y, UINT options, RECT *lprect, LPCWSTR lpString, UINT c)
{
  DWORD Layout; // eax

  if ( c )
  {
    Layout = GetLayout(hdc);
    if ( Layout != -1 && (Layout & 1) != 0 )
      --x;
  }
  return ExtTextOutW(hdc, x, y, options, lprect, lpString, c, 0LL);
}
