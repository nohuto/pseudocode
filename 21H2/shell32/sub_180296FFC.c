/*
 * XREFs of sub_180296FFC @ 0x180296FFC
 * Callers:
 *     sub_18029A040 @ 0x18029A040 (sub_18029A040.c)
 *     sub_180457A48 @ 0x180457A48 (sub_180457A48.c)
 *     sub_180494CF8 @ 0x180494CF8 (sub_180494CF8.c)
 *     sub_180498224 @ 0x180498224 (sub_180498224.c)
 *     sub_180498514 @ 0x180498514 (sub_180498514.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180296FFC(const ITEMIDLIST *a1, const ITEMIDLIST *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  char v6; // al
  WCHAR String1[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp-228h] BYREF

  v5 = 0;
  if ( SHGetPathFromIDListEx(a1, pszPath, 0x104u, 16777218) && SHGetPathFromIDListEx(a2, String1, 0x104u, 16777218) )
  {
    v6 = SHELL32_850(pszPath, String1);
    if ( (v6 & 4) != 0 )
    {
      return a3;
    }
    else if ( (v6 & 8) != 0 )
    {
      LOBYTE(v5) = a3 == 0;
    }
  }
  return v5;
}
