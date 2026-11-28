/*
 * XREFs of ?GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YGJPBGPAI@Z @ 0x103BF848
 * Callers:
 *     ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YGJPBGPAPAG@Z @ 0x103BF9EA (-GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __fastcall FeedbackApp::NativeUtils::GetLatestCaptureIndex(int a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  int v3; // esi
  HANDLE FirstFileW; // edi
  signed int LastError; // eax
  bool v6; // sf
  int v7; // eax
  int v8; // eax
  signed int v9; // eax
  bool v10; // sf
  LPCWSTR lpFileName[3]; // [esp+14h] [ebp-278h] BYREF
  unsigned int *v13; // [esp+20h] [ebp-26Ch]
  unsigned int v14; // [esp+24h] [ebp-268h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [esp+28h] [ebp-264h] BYREF
  int v16; // [esp+288h] [ebp-4h]

  v13 = a2;
  v2 = 0;
  *a2 = 0;
  memset(lpFileName, 0, sizeof(lpFileName));
  v16 = 0;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (int)lpFileName,
         (int)L"%s\\*.png");
  if ( v3 < 0 )
    goto LABEL_28;
  FirstFileW = FindFirstFileW(lpFileName[0], &FindFileData);
  if ( FirstFileW != (HANDLE)-1 )
    goto LABEL_7;
  LastError = GetLastError();
  v3 = LastError;
  if ( LastError == 2 )
  {
    v3 = 0;
    goto LABEL_28;
  }
  v6 = LastError < 0;
  if ( LastError > 0 )
  {
    v3 = (unsigned __int16)LastError | 0x80070000;
LABEL_7:
    v6 = v3 < 0;
  }
  if ( v6 || FirstFileW == (HANDLE)-1 )
    goto LABEL_28;
  do
  {
    v7 = wcscmp(L".", (const unsigned __int16 *)FindFileData.cFileName);
    if ( v7 )
      v7 = v7 < 0 ? -1 : 1;
    if ( v7 )
    {
      v8 = wcscmp(L"..", (const unsigned __int16 *)FindFileData.cFileName);
      if ( v8 )
        v8 = v8 < 0 ? -1 : 1;
      if ( v8 )
      {
        if ( _swscanf_s((const wchar_t *const)FindFileData.cFileName, L"Capture%03u.png", &v14) != 1 )
          goto LABEL_23;
        if ( v2 <= v14 )
          v2 = v14;
      }
    }
    if ( FindNextFileW(FirstFileW, &FindFileData) )
      goto LABEL_23;
    if ( GetLastError() == 18 )
      break;
    v9 = GetLastError();
    v3 = v9;
    v10 = v9 < 0;
    if ( v9 > 0 )
    {
      v3 = (unsigned __int16)v9 | 0x80070000;
LABEL_23:
      v10 = v3 < 0;
    }
  }
  while ( !v10 );
  if ( v3 >= 0 )
    *v13 = v2;
  FindClose(FirstFileW);
LABEL_28:
  v16 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)lpFileName);
  return v3;
}
