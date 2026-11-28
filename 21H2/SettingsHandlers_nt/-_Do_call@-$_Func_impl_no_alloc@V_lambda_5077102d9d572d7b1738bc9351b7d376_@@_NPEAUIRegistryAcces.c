/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_5077102d9d572d7b1738bc9351b7d376_@@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@345@@std@@EEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEAVSettingValue@456@@Z @ 0x18020FFC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18020CE6C (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18020F93C (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@_WU-$char.c)
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z @ 0x18020FA40 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x1802264FC (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Func_impl_no_alloc<_lambda_5077102d9d572d7b1738bc9351b7d376_,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Do_call(
        __int64 a1,
        WindowsInternal::TextInputSettings **a2,
        unsigned int *a3,
        __int64 a4)
{
  InputProfileMobileDataHelper **v5; // rax
  WindowsInternal::TextInputSettings *v7; // r14
  char v8; // si
  int v9; // eax
  __int64 v10; // rbx
  char **v11; // rdx
  int v12; // ebx
  int v13; // eax
  wchar_t v15[4]; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  wchar_t v17[4]; // [rsp+40h] [rbp-30h] BYREF
  char *v18[2]; // [rsp+48h] [rbp-28h] BYREF
  __m128i si128; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v5 = (InputProfileMobileDataHelper **)a3;
  v7 = *a2;
  LOBYTE(a3) = 1;
  v8 = 0;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(*v5, v15, a3, a4) >= 0 )
  {
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0
      && WindowsInternal::TextInputSettings::GetDWORDSetting(
           v7,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)*(unsigned int *)v15,
           *(_QWORD *)(a1 + 8),
           v17) )
    {
      v9 = *(_DWORD *)a4;
      if ( *(_DWORD *)a4 == 3 )
      {
        *(_DWORD *)a4 = 1;
        v9 = 1;
      }
      if ( v9 == 1 )
      {
        *(_DWORD *)(a4 + 4) = *(_DWORD *)v17;
        *(_BYTE *)(a4 + 40) = 1;
        return 1;
      }
      goto LABEL_22;
    }
    if ( (unsigned int)(*(_DWORD *)a4 - 2) > 1 )
      return v8;
    pv = 0LL;
    v10 = *(_QWORD *)(a1 + 8);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v18[0]) = 0;
    WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId(*(unsigned int *)v15, v18);
    v11 = v18;
    if ( si128.m128i_i64[1] >= 8uLL )
      v11 = (char **)v18[0];
    v12 = (*(__int64 (__fastcall **)(WindowsInternal::TextInputSettings *, char **, __int64, LPVOID *))(*(_QWORD *)v7 + 24LL))(
            v7,
            v11,
            v10,
            &pv);
    std::wstring::~wstring(v18);
    if ( v12 >= 0 )
    {
      v13 = *(_DWORD *)a4;
      if ( *(_DWORD *)a4 == 3 )
      {
        *(_DWORD *)a4 = 2;
        v13 = 2;
      }
      if ( v13 == 2 )
      {
        std::wstring::assign((_QWORD *)(a4 + 8), pv);
        *(_BYTE *)(a4 + 40) = 1;
        if ( pv )
          CoTaskMemFree(pv);
        return 1;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x50,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL);
LABEL_22:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL);
      JUMPOUT(0x180210162LL);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  return v8;
}
