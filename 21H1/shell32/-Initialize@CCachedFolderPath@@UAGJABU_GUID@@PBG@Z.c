/*
 * XREFs of ?Initialize@CCachedFolderPath@@UAGJABU_GUID@@PBG@Z @ 0x69BE51A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall CCachedFolderPath::Initialize(CCachedFolderPath *this, KNOWNFOLDERID *rfid, PCWSTR pszPathIn)
{
  HRESULT v3; // esi
  unsigned int v4; // kr00_4
  PWSTR v5; // ebx
  size_t v7; // [esp-Ch] [ebp-240h]
  const WCHAR *v8; // [esp+0h] [ebp-234h]
  PWSTR ppszPath; // [esp+10h] [ebp-224h] BYREF
  int v10; // [esp+14h] [ebp-220h]
  int v11; // [esp+18h] [ebp-21Ch]
  WCHAR pszPathOut[266]; // [esp+1Ch] [ebp-218h] BYREF
  int v13; // [esp+230h] [ebp-4h]

  ppszPath = 0;
  v10 = 0;
  v11 = 0;
  v13 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
  v10 = -1;
  v11 = -1;
  v3 = SHGetKnownFolderPath(rfid, 0x4000u, 0, &ppszPath);
  if ( v3 >= 0 )
  {
    if ( pszPathIn )
    {
      HIDWORD(v7) = ppszPath;
      LODWORD(v7) = 260;
      v3 = PathCchCombine(pszPathOut, v7, pszPathIn, v8);
      if ( v3 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 12);
        *((_DWORD *)this + 4) = -1;
        *((_DWORD *)this + 5) = -1;
        v4 = wcslen(pszPathOut);
        v3 = _AllocStringWorker<CTCoAllocPolicy>(pszPathOut, v4, v4, (char **)this + 3);
      }
    }
    else
    {
      v5 = ppszPath;
      ppszPath = 0;
      v11 = 0;
      v10 = 0;
      if ( *((_DWORD *)this + 3) )
        CoTaskMemFree(*((LPVOID *)this + 3));
      *((_DWORD *)this + 5) = -1;
      *((_DWORD *)this + 4) = -1;
      *((_DWORD *)this + 3) = v5;
    }
  }
  v13 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
  return v3;
}
