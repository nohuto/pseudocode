/*
 * XREFs of ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x14006DB2C
 * Callers:
 *     ??$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x14006D814 (--$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x14000ACA4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x14006CE34 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x14006FE08 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x140070CB8 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14007564C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x140075684 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(
        OOBE::Health::details::OOBEScenarioEvents *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int RedirectionKeyPath; // eax
  unsigned __int32 v6; // eax
  __int64 v7; // rdx
  int phkResult; // [rsp+20h] [rbp-28h]
  unsigned int phkResulta; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp+10h] BYREF

  hKey = (HKEY)a1;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    a1,
    (struct OOBE::Health::details::HealthInfoHeader *)byte_1400C79F0,
    168,
    &byte_1400C7AB8,
    (bool *)&byte_1400C7AB9,
    L"Health");
  if ( *a3 != *a2 )
  {
    *a2 = *a3;
    byte_1400C7AB8 = 1;
    if ( byte_1400C7AB9 )
    {
      lpSubKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&lpSubKey,
        0LL);
      RedirectionKeyPath = GetRedirectionKeyPath(
                             L"OOBEHealth",
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                             (unsigned __int16 **)&lpSubKey);
      if ( RedirectionKeyPath < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x42F,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
          (const char *)(unsigned int)RedirectionKeyPath,
          phkResult);
LABEL_12:
        byte_1400C7AB8 = 0;
        if ( lpSubKey )
          CoTaskMemFree((LPVOID)lpSubKey);
        return;
      }
      hKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
      if ( v6 )
      {
        v7 = 1074LL;
      }
      else
      {
        v6 = RegSetValueExW(hKey, L"Health", 0, 3u, byte_1400C79F0, 0xACu);
        if ( !v6 )
          goto LABEL_10;
        v7 = 1077LL;
      }
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)v7,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)v6,
        phkResulta);
LABEL_10:
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_12;
    }
  }
}
