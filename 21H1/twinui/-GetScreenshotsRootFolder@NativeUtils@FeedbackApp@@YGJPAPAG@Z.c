/*
 * XREFs of ?GetScreenshotsRootFolder@NativeUtils@FeedbackApp@@YGJPAPAG@Z @ 0x103BFB68
 * Callers:
 *     ?GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YGJPBU_GUID@@PAPAG@Z @ 0x103BFA5B (-GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YGJPBU_GUID@@PAPAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

HRESULT __thiscall FeedbackApp::NativeUtils::GetScreenshotsRootFolder(LPCWSTR *ecx0)
{
  HRESULT v2; // esi
  LPCWSTR v3; // edi
  signed int LastError; // eax
  bool v5; // sf
  PWSTR ppszPath; // [esp+10h] [ebp-24h] BYREF
  int v8; // [esp+14h] [ebp-20h]
  int v9; // [esp+18h] [ebp-1Ch]
  LPCWSTR lpPathName; // [esp+1Ch] [ebp-18h] BYREF
  int v11; // [esp+20h] [ebp-14h]
  int v12; // [esp+24h] [ebp-10h]
  int v13; // [esp+30h] [ebp-4h]

  *ecx0 = 0;
  ppszPath = 0;
  v8 = 0;
  v9 = 0;
  v13 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
  v8 = -1;
  v9 = -1;
  v2 = SHGetKnownFolderPath(&FOLDERID_Pictures, 0xC000u, 0, &ppszPath);
  if ( v2 >= 0 )
  {
    lpPathName = 0;
    v11 = 0;
    v12 = 0;
    LOBYTE(v13) = 1;
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (int)&lpPathName,
           (int)L"%s\\Feedback",
           ppszPath);
    if ( v2 >= 0 )
    {
      v3 = lpPathName;
      if ( CreateDirectoryW(lpPathName, 0) )
      {
        LastError = 0;
      }
      else
      {
        LastError = GetLastError();
        v5 = LastError < 0;
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
          v5 = LastError < 0;
        }
        if ( !v5 )
          LastError = -2147467259;
      }
      v2 = (unsigned __int16)LastError != 183 ? LastError : 0;
      if ( v2 >= 0 )
      {
        lpPathName = 0;
        v12 = 0;
        v11 = 0;
        *ecx0 = v3;
      }
    }
    LOBYTE(v13) = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpPathName);
  }
  v13 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
  return v2;
}
