/*
 * XREFs of ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_WK@Z @ 0x18020E53C
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x18020C750 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionWriterFunction.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEBVSettingValue@456@@Z @ 0x18020E910 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18020E39C (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@_WU-$char.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall WindowsInternal::TextInputSettings::SetDWORDSetting(
        WindowsInternal::TextInputSettings *this,
        struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *a2,
        __int64 a3,
        const wchar_t *a4)
{
  unsigned int v4; // esi
  char **v7; // rdx
  char *v8[2]; // [rsp+30h] [rbp-48h] BYREF
  __m128i si128; // [rsp+40h] [rbp-38h]

  v4 = (unsigned int)a4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v8[0]) = 0;
  WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId((unsigned int)a2, v8);
  v7 = v8;
  if ( si128.m128i_i64[1] >= 8uLL )
    v7 = (char **)v8[0];
  (*(void (__fastcall **)(WindowsInternal::TextInputSettings *, char **, __int64, _QWORD))(*(_QWORD *)this + 56LL))(
    this,
    v7,
    a3,
    v4);
  std::wstring::~wstring(v8);
}
