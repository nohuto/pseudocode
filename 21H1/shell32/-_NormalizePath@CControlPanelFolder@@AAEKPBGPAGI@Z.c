/*
 * XREFs of ?_NormalizePath@CControlPanelFolder@@AAEKPBGPAGI@Z @ 0x698AAE4D
 * Callers:
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AAEKPAG0I@Z @ 0x698AADCB (-_NormalizeCplSpec@CControlPanelFolder@@AAEKPAG0I@Z.c)
 * Callees:
 *     ?_TrimSpaces@CControlPanelFolder@@AAEXPAG@Z @ 0x698AAEF3 (-_TrimSpaces@CControlPanelFolder@@AAEXPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __thiscall CControlPanelFolder::_NormalizePath(
        CControlPanelFolder *this,
        const unsigned __int16 *lpSrc,
        unsigned __int16 *lpszShortPath,
        unsigned int a4)
{
  DWORD v4; // esi
  DWORD v5; // eax
  CControlPanelFolder *v6; // ecx
  DWORD ShortPathNameW; // eax
  DWORD LastError; // eax
  unsigned int v10; // [esp+0h] [ebp-428h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-424h]
  WCHAR Dst[524]; // [esp+Ch] [ebp-41Ch] BYREF

  v4 = 0;
  *lpszShortPath = 0;
  v5 = ExpandEnvironmentStringsW(lpSrc, Dst, 0x20Bu);
  if ( !v5 )
    return GetLastError();
  if ( v5 > 0x20B )
    return 122;
  CControlPanelFolder::_TrimSpaces(v6, Dst);
  ShortPathNameW = GetShortPathNameW(Dst, lpszShortPath, 0x20Bu);
  if ( ShortPathNameW )
  {
    if ( ShortPathNameW <= 0x20B )
      return v4;
    return 122;
  }
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError == 2 || LastError == 3 || LastError == 5 )
    return (unsigned __int16)StringCchCopyW(Dst, v10, v11);
  return v4;
}
