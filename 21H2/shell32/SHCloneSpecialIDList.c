/*
 * XREFs of SHCloneSpecialIDList @ 0x180069B10
 * Callers:
 *     sub_1800967E0 @ 0x1800967E0 (sub_1800967E0.c)
 *     sub_180097750 @ 0x180097750 (sub_180097750.c)
 *     SHELL32_213 @ 0x1801FE7D0 (SHELL32_213.c)
 *     sub_18023DB2C @ 0x18023DB2C (sub_18023DB2C.c)
 *     sub_18027B0AC @ 0x18027B0AC (sub_18027B0AC.c)
 *     sub_1802AB254 @ 0x1802AB254 (sub_1802AB254.c)
 *     sub_18037E9F0 @ 0x18037E9F0 (sub_18037E9F0.c)
 *     sub_1804DC3F0 @ 0x1804DC3F0 (sub_1804DC3F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall SHCloneSpecialIDList(HWND hwnd, int csidl, BOOL fCreate)
{
  ITEMIDLIST *v4; // rbx
  int v5; // edx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v5 = csidl | 0x8000;
  if ( !fCreate )
    v5 = csidl;
  if ( !SHGetSpecialFolderLocation_0(hwnd, v5, &ppidl) )
    return ppidl;
  return v4;
}
