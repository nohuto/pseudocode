/*
 * XREFs of ?GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YGJPBU_GUID@@PAPAG@Z @ 0x103BFA5B
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BB00 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AAEJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetScreenshotsRootFolder@NativeUtils@FeedbackApp@@YGJPAPAG@Z @ 0x103BFB68 (-GetScreenshotsRootFolder@NativeUtils@FeedbackApp@@YGJPAPAG@Z.c)
 */

int __fastcall FeedbackApp::NativeUtils::GetScreenshotInstanceFolder(int a1, LPCWSTR *a2)
{
  int ScreenshotsRootFolder; // esi
  LPCWSTR v5; // edi
  signed int LastError; // eax
  bool v7; // sf
  FeedbackApp::NativeUtils *v9; // [esp+0h] [ebp-34h]
  unsigned __int16 **v10; // [esp+4h] [ebp-30h]
  int v11; // [esp+10h] [ebp-24h] BYREF
  int v12; // [esp+14h] [ebp-20h]
  int v13; // [esp+18h] [ebp-1Ch]
  LPCWSTR lpPathName; // [esp+1Ch] [ebp-18h] BYREF
  int v15; // [esp+20h] [ebp-14h]
  int v16; // [esp+24h] [ebp-10h]
  int v17; // [esp+30h] [ebp-4h]

  *a2 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v17 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  v12 = -1;
  v13 = -1;
  ScreenshotsRootFolder = FeedbackApp::NativeUtils::GetScreenshotsRootFolder(v9, v10);
  if ( ScreenshotsRootFolder >= 0 )
  {
    lpPathName = 0;
    v15 = 0;
    v16 = 0;
    LOBYTE(v17) = 1;
    ScreenshotsRootFolder = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                              (int)&lpPathName,
                              (int)L"%s\\{%08lX-%04hX-%04hX-%02X%02X-%02X%02X%02X%02X%02X%02X}",
                              v11,
                              *(_DWORD *)a1,
                              *(unsigned __int16 *)(a1 + 4),
                              *(unsigned __int16 *)(a1 + 6),
                              *(unsigned __int8 *)(a1 + 8),
                              *(unsigned __int8 *)(a1 + 9),
                              *(unsigned __int8 *)(a1 + 10),
                              *(unsigned __int8 *)(a1 + 11),
                              *(unsigned __int8 *)(a1 + 12),
                              *(unsigned __int8 *)(a1 + 13),
                              *(unsigned __int8 *)(a1 + 14),
                              *(unsigned __int8 *)(a1 + 15));
    if ( ScreenshotsRootFolder >= 0 )
    {
      v5 = lpPathName;
      if ( CreateDirectoryW(lpPathName, 0) )
      {
        LastError = 0;
      }
      else
      {
        LastError = GetLastError();
        v7 = LastError < 0;
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
          v7 = LastError < 0;
        }
        if ( !v7 )
          LastError = -2147467259;
      }
      ScreenshotsRootFolder = (unsigned __int16)LastError != 183 ? LastError : 0;
      if ( ScreenshotsRootFolder >= 0 )
      {
        lpPathName = 0;
        v16 = 0;
        v15 = 0;
        *a2 = v5;
      }
    }
    LOBYTE(v17) = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpPathName);
  }
  v17 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  return ScreenshotsRootFolder;
}
