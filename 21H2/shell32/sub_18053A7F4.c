/*
 * XREFs of sub_18053A7F4 @ 0x18053A7F4
 * Callers:
 *     sub_180286DD0 @ 0x180286DD0 (sub_180286DD0.c)
 *     sub_18053A704 @ 0x18053A704 (sub_18053A704.c)
 *     sub_180587BD8 @ 0x180587BD8 (sub_180587BD8.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18053A7F4(LPCWSTR pszPath, _WORD *a2)
{
  HRESULT v4; // ebx
  const WCHAR *NextComponentW; // rax
  WCHAR Dst[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = -2147024809;
  if ( pszPath && PathIsDirectoryW(pszPath) )
  {
    if ( !ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\VirtualStore", Dst, 0x104u) )
      return (unsigned int)sub_1800B4744();
    NextComponentW = PathFindNextComponentW(pszPath);
    v4 = PathCchAppend(Dst, 0x104uLL, NextComponentW);
    if ( v4 >= 0 )
      return (unsigned int)sub_180092E30(a2, 260LL, (__int64)Dst);
  }
  return (unsigned int)v4;
}
