/*
 * XREFs of ?_SetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG11@Z @ 0x69B535C2
 * Callers:
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAUIAutoplayHandler@@@Z @ 0x69B50C80 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAUIAutoplayHandler@@@Z.c)
 *     ?SetDefaultHandler@CAutoplayContentHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1@Z @ 0x69B50EF0 (-SetDefaultHandler@CAutoplayContentHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1@Z.c)
 *     ?SetDefaultHandler@CAutoplayDeviceHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PBG@Z @ 0x69B50F30 (-SetDefaultHandler@CAutoplayDeviceHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 *     _WPP_SF_dSS@28 @ 0x69B53B72 (_WPP_SF_dSS@28.c)
 */

unsigned __int32 __fastcall _SetDefaultHandler(va_list a1, int a2, unsigned __int16 *a3, HKEY a4)
{
  HKEY v6; // ecx
  const wchar_t *v7; // eax
  int v8; // eax
  unsigned __int32 v9; // esi
  LSTATUS v10; // eax
  bool v11; // sf
  const unsigned __int16 *v13; // [esp+0h] [ebp-21Ch]
  const unsigned __int16 *v14; // [esp+4h] [ebp-218h]
  HKEY phkResult; // [esp+Ch] [ebp-210h] BYREF
  WCHAR SubKey[260]; // [esp+10h] [ebp-20Ch] BYREF

  v6 = a4;
  phkResult = a4;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_dSS(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), (char)a1, a2, a3);
    v6 = phkResult;
  }
  v7 = L"UserChosenExecuteHandlers";
  if ( a1 != (va_list)1 )
    v7 = L"EventHandlersDefaultSelection";
  if ( v6 )
    v8 = StringCchPrintfW(
           a1,
           SubKey,
           260,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s\\%s",
           v7,
           v6,
           a2);
  else
    v8 = StringCchPrintfW(
           a1,
           SubKey,
           260,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
           v7,
           a2);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( a3 )
    {
      v10 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0, 0, 0x20006u, 0, &phkResult, 0);
      v9 = v10;
      v11 = v10 < 0;
      if ( v10 > 0 )
      {
        v9 = (unsigned __int16)v10 | 0x80070000;
        v11 = 1;
      }
      if ( !v11 )
      {
        v9 = SHRegSetString(0, phkResult, 0, a3, v13, v14);
        RegCloseKey(phkResult);
      }
    }
    else
    {
      RegDeleteKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0);
    }
  }
  return v9;
}
