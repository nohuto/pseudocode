/*
 * XREFs of ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEBVSettingsType@23@AEBVSettingsPriority@23@AEBVSettingsRegistrationType@23@AEBVSettingsPayloadType@23@AEBVSettingsParseType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEBVSettingsType@Diagnostics@Microsoft@@AEBVSettingsPriority@45@AEBVSettingsRegistrationType@45@AEBVSettingsPayloadType@45@AEBVSettingsParseType@45@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x180188BD8
 * Callers:
 *     ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18018B7E0 (-CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VSet.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@0_N66@Z @ 0x180188EC0 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring_view &,std::wstring_view &,Microsoft::Diagnostics::SettingsType const &,Microsoft::Diagnostics::SettingsPriority const &,Microsoft::Diagnostics::SettingsRegistrationType const &,Microsoft::Diagnostics::SettingsPayloadType const &,Microsoft::Diagnostics::SettingsParseType const &,std::wstring &,0>(
        _QWORD *a1,
        __int128 *a2,
        __int128 *a3,
        unsigned __int16 *a4,
        __int16 *a5,
        __int16 *a6,
        __int16 *a7,
        __int16 *a8,
        _QWORD *a9)
{
  unsigned int v13; // r11d
  _QWORD *v14; // r10
  __int64 v15; // rax
  __int16 v16; // r8
  __int16 v17; // dx
  __int16 v18; // cx
  __int16 v19; // ax
  char v21; // [rsp+58h] [rbp-40h]
  _QWORD v22[2]; // [rsp+60h] [rbp-38h] BYREF
  __int128 v23; // [rsp+70h] [rbp-28h] BYREF
  __int128 v24; // [rsp+80h] [rbp-18h] BYREF

  v13 = (unsigned int)operator new(0xE8uLL);
  v14 = a9;
  v15 = a9[2];
  if ( a9[3] >= 8uLL )
    v14 = (_QWORD *)*a9;
  v22[0] = v14;
  v22[1] = v15;
  v16 = *a8;
  v17 = *a7;
  v18 = *a6;
  v19 = *a5;
  v23 = *a3;
  v24 = *a2;
  v21 = 0;
  *a1 = Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
          v13,
          (unsigned int)&v24,
          (unsigned int)&v23,
          *a4,
          v19,
          v18,
          v17,
          v16,
          (__int64)v22,
          0,
          0,
          v21);
  return a1;
}
