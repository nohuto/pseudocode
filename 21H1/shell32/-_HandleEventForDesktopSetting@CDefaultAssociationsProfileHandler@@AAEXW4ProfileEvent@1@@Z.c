/*
 * XREFs of ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AAEXW4ProfileEvent@1@@Z @ 0x69907093
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UAGJPBG0KH@Z @ 0x69907140 (-OnLoad@CDefaultAssociationsProfileHandler@@UAGJPBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z @ 0x69BD7B20 (-OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z.c)
 * Callees:
 *     ?_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AAE?AW4TRIBIT@@PAUHKEY__@@PBG1_N@Z @ 0x699070E1 (-_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AAE-AW4TRIBIT@@PAUHKEY__@@PBG1_N@.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YG_NW4Capability@123@@Z @ 0x69BD792B (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YG_NW4Capability@123@@Z.c)
 *     ?_ReadDesktopSettingUnattendValue@CDefaultAssociationsProfileHandler@@AAE?AW4TRIBIT@@PBG@Z @ 0x69BD84F7 (-_ReadDesktopSettingUnattendValue@CDefaultAssociationsProfileHandler@@AAE-AW4TRIBIT@@PBG@Z.c)
 */

void __userpurge CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting(
        int a1@<ecx>,
        unsigned int a2@<ebx>,
        const unsigned __int16 *a3@<edi>,
        int a4)
{
  int DesktopSettingRegkey; // eax
  int v6; // ecx
  int v7; // edi
  int v8; // eax
  int v9; // ecx
  const unsigned __int16 *v10; // [esp-8h] [ebp-Ch]
  unsigned int v11; // [esp-4h] [ebp-8h]

  if ( !*(_DWORD *)(a1 + 12) || !*(_DWORD *)(a1 + 16) )
  {
    v11 = a2;
    v10 = a3;
    *(_DWORD *)(a1 + 12) = 1;
    DesktopSettingRegkey = CDefaultAssociationsProfileHandler::_ReadDesktopSettingRegkey(
                             a1,
                             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                             &stru_69840C18,
                             a1);
    v6 = *(_DWORD *)(a1 + 12);
    v7 = DesktopSettingRegkey;
    *(_DWORD *)(a1 + 16) = DesktopSettingRegkey;
    if ( !v6 || !DesktopSettingRegkey )
    {
      if ( a4 == 1 )
      {
        *(_DWORD *)(a1 + 12) = CDefaultAssociationsProfileHandler::_ReadDesktopSettingUnattendValue(L"GoToDesktopOnSignIn");
        *(_DWORD *)(a1 + 16) = CDefaultAssociationsProfileHandler::_ReadDesktopSettingUnattendValue(L"ShowWindowsStoreAppsOnTaskbar");
        v8 = *(_DWORD *)(a1 + 12);
      }
      else
      {
        v8 = v6;
        if ( !a4 && v6 == 1 && !v7 )
          *(_DWORD *)(a1 + 16) = 1;
      }
      if ( !v8 || (v9 = *(_DWORD *)(a1 + 16)) == 0 )
      {
        if ( (unsigned __int8)Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(1) )
        {
          if ( !*(_DWORD *)(a1 + 12) )
            *(_DWORD *)(a1 + 12) = 2;
          v9 = *(_DWORD *)(a1 + 16);
          if ( !v9 )
          {
            *(_DWORD *)(a1 + 16) = 2;
            v9 = 2;
          }
        }
        else
        {
          if ( !*(_DWORD *)(a1 + 12) )
            *(_DWORD *)(a1 + 12) = 1;
          v9 = *(_DWORD *)(a1 + 16);
          if ( !v9 )
          {
            *(_DWORD *)(a1 + 16) = 1;
            v9 = 1;
          }
        }
      }
      if ( v7 != v9 )
        SHRegSetDWORD((HKEY)&stru_69840C18, (const unsigned __int16 *)(v9 == 1), v10, a2);
      if ( !CDefaultAssociationsProfileHandler::_ReadDesktopSettingRegkey(
              v9,
              L"Software\\Microsoft\\Internet Explorer\\TabbedBrowsing",
              &stru_698915A0,
              v9) )
        SHRegSetDWORD((HKEY)&stru_698915A0, (const unsigned __int16 *)1, v10, v11);
    }
  }
}
