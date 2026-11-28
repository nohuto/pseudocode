/*
 * XREFs of ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x1802132F0
 * Callers:
 *     ?get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18010A500 (-get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetPossibleValues@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18010A680 (-GetPossibleValues@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspec.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?close_reset@?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@SAXPEAUHKEY__@@@Z @ 0x180063BD8 (-close_reset@-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral_constan.c)
 *     ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x180212D4C (-UpdateHistory@AccentColors@@SAJK_N@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AccentColors::GetColorHistory(int *a1, unsigned int *const a2)
{
  int v4; // esi
  int v5; // edi
  LSTATUS ValueW; // eax
  signed int v7; // ecx
  LSTATUS v8; // eax
  signed int v9; // ecx
  LSTATUS v10; // eax
  unsigned int v11; // ebx
  __int64 i; // rbx
  LSTATUS Value; // eax
  signed int v14; // ecx
  PHKEY phkResult; // [rsp+28h] [rbp-E0h]
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR ValueName[264]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v4 = 5;
  if ( *a1 < 5 )
    v4 = *a1;
  v5 = 0;
  pcbData[1] = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
             L"SpecialColor",
             0x10u,
             0LL,
             pcbData,
             &pcbData[1]);
  v7 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v7 = ValueW;
  if ( v7 >= 0 )
  {
    SHDeleteValueW(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
      L"SpecialColor");
    AccentColors::UpdateHistory(pcbData[0], 0);
  }
  hKey[0] = 0LL;
  v8 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
         0,
         0x20019u,
         hKey);
  v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v8 <= 0 )
    v9 = v8;
  if ( v9 >= 0 )
    goto LABEL_16;
  AccentColors::UpdateHistory(195948557, 0);
  if ( hKey[0] )
    wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(hKey[0]);
  hKey[0] = 0LL;
  v10 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
          0,
          0x20019u,
          hKey);
  v11 = (unsigned __int16)v10 | 0x80070000;
  if ( v10 <= 0 )
    v11 = v10;
  if ( (v11 & 0x80000000) == 0 )
  {
LABEL_16:
    if ( v4 > 0 )
    {
      for ( i = 0LL; i < v4; ++i )
      {
        LODWORD(phkResult) = v5;
        if ( (int)StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", phkResult) < 0 )
          break;
        pcbData[1] = 4;
        Value = RegQueryValueExW(hKey[0], ValueName, 0LL, 0LL, (LPBYTE)pcbData, &pcbData[1]);
        v14 = (unsigned __int16)Value | 0x80070000;
        if ( Value <= 0 )
          v14 = Value;
        if ( v14 < 0 )
          break;
        a2[i] = pcbData[0];
        ++v5;
      }
    }
    *a1 = v5;
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20A,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)v11);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return v11;
}
