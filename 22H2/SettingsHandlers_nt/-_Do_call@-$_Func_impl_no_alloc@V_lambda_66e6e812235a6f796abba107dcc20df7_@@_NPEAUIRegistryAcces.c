/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_66e6e812235a6f796abba107dcc20df7_@@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@345@@std@@EEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@456@@Z @ 0x18020ED40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18020B838 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18020B8CC (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18020BCA4 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Func_impl_no_alloc<_lambda_66e6e812235a6f796abba107dcc20df7_,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Do_call(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // r15
  char v6; // si
  int v7; // eax
  __int64 v8; // rdi
  _WORD *v9; // rbx
  char **v10; // rdx
  int v11; // ebx
  int v12; // eax
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+38h] [rbp-38h] BYREF
  char *Src[2]; // [rsp+40h] [rbp-30h] BYREF
  __m128i si128; // [rsp+50h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v5 = *a2;
  v6 = 1;
  if ( ((*(_DWORD *)a3 - 1) & 0xFFFFFFFD) == 0
    && WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         v5,
         *(_WORD **)(a1 + 8),
         *(_QWORD *)(a1 + 16),
         (__int64)&v15) )
  {
    v7 = *(_DWORD *)a3;
    if ( *(_DWORD *)a3 == 3 )
    {
      *(_DWORD *)a3 = 1;
      v7 = 1;
    }
    if ( v7 == 1 )
    {
      *(_DWORD *)(a3 + 4) = v15;
      *(_BYTE *)(a3 + 40) = 1;
      return v6;
    }
LABEL_21:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x45,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL);
    JUMPOUT(0x18020EEE6LL);
  }
  if ( (unsigned int)(*(_DWORD *)a3 - 2) > 1 )
    return 0;
  pv = 0LL;
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(_WORD **)(a1 + 8);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, L"Software\\Microsoft\\");
  std::wstring::append(Src, v9);
  v10 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v10 = (char **)Src[0];
  v11 = (*(__int64 (__fastcall **)(__int64, char **, __int64, LPVOID *))(*(_QWORD *)v5 + 24LL))(v5, v10, v8, &pv);
  std::wstring::~wstring(Src);
  if ( v11 < 0 )
  {
    if ( pv )
      CoTaskMemFree(pv);
    return 0;
  }
  v12 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 == 3 )
  {
    *(_DWORD *)a3 = 2;
    v12 = 2;
  }
  if ( v12 != 2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x50,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL);
    goto LABEL_21;
  }
  std::wstring::assign((_QWORD *)(a3 + 8), pv);
  *(_BYTE *)(a3 + 40) = 1;
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
