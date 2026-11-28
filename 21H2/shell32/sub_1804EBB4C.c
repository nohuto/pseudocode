/*
 * XREFs of sub_1804EBB4C @ 0x1804EBB4C
 * Callers:
 *     sub_1804ED17C @ 0x1804ED17C (sub_1804ED17C.c)
 * Callees:
 *     sub_180017CDC @ 0x180017CDC (sub_180017CDC.c)
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_1804EBB4C(__int64 a1)
{
  ITEMIDLIST *v2; // rcx
  LPCITEMIDLIST pidl[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = *(ITEMIDLIST **)(a1 + 72);
  pszPath[0] = 0;
  if ( (int)sub_180017CDC(v2, pidl, 0) >= 0 )
  {
    SHGetPathFromIDListEx(pidl[0], pszPath, 0x104u, 0);
    CoTaskMemFree((LPVOID)pidl[0]);
  }
  *(_DWORD *)(a1 + 124) = 1;
}
