/*
 * XREFs of ?_GetFilePath@@YGJPBGPAPAG@Z @ 0x103E0236
 * Callers:
 *     ?_HistoryItemExists@@YGJPBGPA_N@Z @ 0x103E0BAD (-_HistoryItemExists@@YGJPBGPA_N@Z.c)
 *     ?_SerializeAsShellLink@@YGJPAUIShellItem@@PBG111@Z @ 0x103E0C24 (-_SerializeAsShellLink@@YGJPAUIShellItem@@PBG111@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall _GetFilePath(const WCHAR *a1, unsigned __int16 **a2)
{
  HRESULT v4; // esi
  unsigned int v5; // kr00_4
  size_t v7; // [esp-Ch] [ebp-230h]
  const WCHAR *v8; // [esp+0h] [ebp-224h]
  unsigned int v9; // [esp+0h] [ebp-224h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-220h]
  PWSTR ppszPath; // [esp+Ch] [ebp-218h] BYREF
  int v12; // [esp+10h] [ebp-214h]
  int v13; // [esp+14h] [ebp-210h]
  WCHAR pszPathOut[260]; // [esp+18h] [ebp-20Ch] BYREF

  ppszPath = 0;
  v12 = 0;
  *a2 = 0;
  v13 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
  v12 = -1;
  v13 = -1;
  v4 = SHGetKnownFolderPath(&FOLDERID_SearchHistory, 0x8000u, 0, &ppszPath);
  if ( v4 >= 0 )
  {
    HIDWORD(v7) = ppszPath;
    LODWORD(v7) = 260;
    v4 = PathCchCombine(pszPathOut, v7, a1, v8);
    if ( v4 >= 0 )
    {
      v4 = StringCchCatW(260, L".lnk", v9, v10);
      if ( v4 >= 0 )
      {
        v5 = wcslen((const unsigned __int16 *)pszPathOut);
        v4 = _AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)pszPathOut, v5, v5, a2);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
  return v4;
}
