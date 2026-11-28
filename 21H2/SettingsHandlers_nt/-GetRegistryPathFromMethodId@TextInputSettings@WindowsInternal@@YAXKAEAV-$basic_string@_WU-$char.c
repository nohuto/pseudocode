/*
 * XREFs of ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18020F93C
 * Callers:
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z @ 0x18020FA40 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_WK@Z @ 0x18020FADC (-SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KP.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEBVSettingValue@456@@Z @ 0x18020FEB0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_5077102d9d572d7b1738bc9351b7d376_@@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@345@@std@@EEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEAVSettingValue@456@@Z @ 0x18020FFC0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_5077102d9d572d7b1738bc9351b7d376_@@_NPEAUIRegistryAcces.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000F044 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017E5C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18020CDD8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18020CE6C (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@_W@Internal@Windows@@@Internal@Windows@@QEAAJPEB_WZZ @ 0x18020FB70 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@_W@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId(unsigned int a1, _QWORD *a2)
{
  wil::details::in1diag3 *v4; // rcx
  const char *v5; // r9
  int v6; // eax
  void *v7; // rbx
  int v8; // [rsp+20h] [rbp-38h]
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::wstring::assign(a2, &pszDefault);
  v4 = retaddr;
  v5 = (const char *)-(a1 & 0xF00000);
  if ( ((unsigned __int8)-((a1 & 0xF00000) != 0) & ((unsigned __int16)a1 != 0 && (a1 & 0xF0000) != 0)) == 0 )
  {
LABEL_7:
    wil::details::in1diag3::_FailFast_Unexpected(
      v4,
      (void *)0x6F0,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
      v5);
    JUMPOUT(0x18020FA36LL);
  }
  pv = 0LL;
  v10 = 0uLL;
  v8 = (a1 >> 20) & 0xF;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>::InitializeFormat(
         &pv,
         L"proc_%d\\loc_%04x\\im_%d",
         HIWORD(a1) & 0xF,
         (unsigned __int16)a1,
         v8);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x6F6,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_7;
  }
  std::wstring::assign(a2, L"Software\\Microsoft\\Input\\Settings\\");
  v7 = pv;
  std::wstring::append(a2, pv);
  if ( v7 )
    CoTaskMemFree(v7);
}
