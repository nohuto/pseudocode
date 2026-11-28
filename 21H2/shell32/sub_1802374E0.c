/*
 * XREFs of sub_1802374E0 @ 0x1802374E0
 * Callers:
 *     sub_180051C20 @ 0x180051C20 (sub_180051C20.c)
 *     sub_180087C8C @ 0x180087C8C (sub_180087C8C.c)
 *     sub_180141050 @ 0x180141050 (sub_180141050.c)
 *     sub_1801417B4 @ 0x1801417B4 (sub_1801417B4.c)
 *     sub_1801454D4 @ 0x1801454D4 (sub_1801454D4.c)
 *     SHELL32_711 @ 0x18023BD80 (SHELL32_711.c)
 *     sub_1802A8AF4 @ 0x1802A8AF4 (sub_1802A8AF4.c)
 *     sub_1802B37E4 @ 0x1802B37E4 (sub_1802B37E4.c)
 *     sub_1802B3F90 @ 0x1802B3F90 (sub_1802B3F90.c)
 *     sub_1802ECAC0 @ 0x1802ECAC0 (sub_1802ECAC0.c)
 *     sub_18034F220 @ 0x18034F220 (sub_18034F220.c)
 *     sub_18036CE30 @ 0x18036CE30 (sub_18036CE30.c)
 *     sub_1803704A0 @ 0x1803704A0 (sub_1803704A0.c)
 *     sub_180375140 @ 0x180375140 (sub_180375140.c)
 *     sub_1803BA218 @ 0x1803BA218 (sub_1803BA218.c)
 *     sub_18040A650 @ 0x18040A650 (sub_18040A650.c)
 *     sub_1804E49BC @ 0x1804E49BC (sub_1804E49BC.c)
 *     sub_1804E4A58 @ 0x1804E4A58 (sub_1804E4A58.c)
 *     sub_1804F90F4 @ 0x1804F90F4 (sub_1804F90F4.c)
 *     sub_1804F91A8 @ 0x1804F91A8 (sub_1804F91A8.c)
 *     sub_180549818 @ 0x180549818 (sub_180549818.c)
 * Callees:
 *     sub_180059304 @ 0x180059304 (sub_180059304.c)
 */

__int64 sub_1802374E0(HKEY a1, const WCHAR *a2, const WCHAR *a3, BYTE *a4, ...)
{
  unsigned __int64 v4; // rax
  __int64 result; // rax

  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&a4[2 * v4] );
  if ( v4 >= 0x7FFFFFFF )
    result = 534LL;
  else
    result = sub_180059304(a1, a2, a3, 1u, a4, 2 * (int)v4 + 2);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
