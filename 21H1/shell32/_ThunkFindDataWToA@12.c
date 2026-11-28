/*
 * XREFs of _ThunkFindDataWToA@12 @ 0x69A75704
 * Callers:
 *     _SHGetDataFromIDListA@20 @ 0x69A74D50 (_SHGetDataFromIDListA@20.c)
 * Callees:
 *     <none>
 */

int __fastcall ThunkFindDataWToA(const WCHAR *a1, CHAR *a2, unsigned int a3)
{
  if ( a3 < 0x140 )
    return -2147352557;
  qmemcpy(a2, a1, 0x2Cu);
  SHUnicodeToAnsi(a1 + 22, a2 + 44, 260);
  SHUnicodeToAnsi(a1 + 282, a2 + 304, 14);
  return 0;
}
