/*
 * XREFs of sub_180533804 @ 0x180533804
 * Callers:
 *     sub_180533958 @ 0x180533958 (sub_180533958.c)
 *     sub_180533C30 @ 0x180533C30 (sub_180533C30.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180533804(IUnknown *a1)
{
  unsigned int v1; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = 9;
  if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    if ( SHGetPathFromIDListEx(ppidl, pszPath, 0x104u, 2) )
      v1 = (unsigned int)api_ms_win_shcore_path_l1_1_0_170(pszPath) != 0 ? 19 : 16;
    CoTaskMemFree(ppidl);
  }
  return v1;
}
