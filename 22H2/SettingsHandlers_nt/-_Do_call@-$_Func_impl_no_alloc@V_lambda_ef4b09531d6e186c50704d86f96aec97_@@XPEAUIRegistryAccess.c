/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_ef4b09531d6e186c50704d86f96aec97_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@456@@Z @ 0x18020EC20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18020B838 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18020B8CC (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x18020BD58 (WindowsInternal--TextInputSettings--SettingsManager--SetDWORDToRegistry.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl_no_alloc<_lambda_ef4b09531d6e186c50704d86f96aec97_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::_Do_call(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v4; // rsi
  __int64 v5; // rdi
  _WORD *v6; // rbx
  char **v7; // rdx
  char *Src[2]; // [rsp+30h] [rbp-48h] BYREF
  __m128i si128; // [rsp+40h] [rbp-38h]

  v3 = *a2;
  if ( *(_DWORD *)a3 == 1 )
  {
    WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
      v3,
      *(_WORD **)(a1 + 8),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a3 + 4));
  }
  else if ( *(_DWORD *)a3 == 2 )
  {
    v4 = (_QWORD *)(a3 + 8);
    if ( *(_QWORD *)(a3 + 32) >= 8uLL )
      v4 = (_QWORD *)*v4;
    v5 = *(_QWORD *)(a1 + 16);
    v6 = *(_WORD **)(a1 + 8);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    std::wstring::assign(Src, L"Software\\Microsoft\\");
    std::wstring::append(Src, v6);
    v7 = Src;
    if ( si128.m128i_i64[1] >= 8uLL )
      v7 = (char **)Src[0];
    (*(void (__fastcall **)(__int64, char **, __int64, _QWORD *))(*(_QWORD *)v3 + 48LL))(v3, v7, v5, v4);
    std::wstring::~wstring(Src);
  }
}
