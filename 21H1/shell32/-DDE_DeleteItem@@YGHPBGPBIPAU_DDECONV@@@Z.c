/*
 * XREFs of ?DDE_DeleteItem@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E400
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHDeleteFilePidl@8 @ 0x69A11E63 (_SHDeleteFilePidl@8.c)
 *     ?_CheckForCurrentGroup@@YGXPAU_DDECONV@@@Z @ 0x69C700EA (-_CheckForCurrentGroup@@YGXPAU_DDECONV@@@Z.c)
 */

BOOL __stdcall DDE_DeleteItem(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  BOOL v3; // esi
  size_t v5; // [esp-Ch] [ebp-22Ch]
  size_t v6; // [esp-Ch] [ebp-22Ch]
  struct _DDECONV *v7; // [esp+0h] [ebp-220h]
  PCWSTR v8; // [esp+0h] [ebp-220h]
  unsigned int v9; // [esp+0h] [ebp-220h]
  const WCHAR *v10; // [esp+0h] [ebp-220h]
  unsigned int v11; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-21Ch]
  const unsigned __int16 *v13; // [esp+4h] [ebp-21Ch]
  WCHAR pszPathOut[260]; // [esp+14h] [ebp-20Ch] BYREF

  v3 = 0;
  if ( *a2 == 1 )
  {
    _CheckForCurrentGroup(v7);
    *((_DWORD *)a3 + 4) = 1;
    HIDWORD(v5) = (char *)a3 + 24;
    LODWORD(v5) = 260;
    PathCchCombine(pszPathOut, v5, &a1[a2[1]], v8);
    if ( StringCchCatW(260, pszPathOut, L".lnk", v9, v12) >= 0 )
      v3 = SHDeleteFilePidl(pszPathOut);
    HIDWORD(v6) = (char *)a3 + 24;
    LODWORD(v6) = 260;
    PathCchCombine(pszPathOut, v6, &a1[a2[1]], v10);
    if ( StringCchCatW(260, pszPathOut, L".pif", v11, v13) >= 0 )
      return DeleteFileW(pszPathOut) || v3;
  }
  return v3;
}
