/*
 * XREFs of sub_1801F24E8 @ 0x1801F24E8
 * Callers:
 *     sub_1801F2890 @ 0x1801F2890 (sub_1801F2890.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023D62C @ 0x18023D62C (sub_18023D62C.c)
 */

__int64 __fastcall sub_1801F24E8(__int64 a1)
{
  int v1; // ebx
  ITEMIDLIST *pidl; // [rsp+20h] [rbp-238h]
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = sub_18023D62C(*(LPCITEMIDLIST *)(a1 + 656));
  if ( v1 >= 0 )
  {
    if ( SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2) )
      STORAGE_SHCreateDirectory(0LL, pszPath);
    else
      v1 = -2147467259;
    CoTaskMemFree(pidl);
  }
  return (unsigned int)v1;
}
