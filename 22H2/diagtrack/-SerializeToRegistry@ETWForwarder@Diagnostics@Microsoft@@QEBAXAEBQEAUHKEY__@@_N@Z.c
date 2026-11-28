/*
 * XREFs of ?SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z @ 0x18022EC88
 * Callers:
 *     UtcSysprepGeneralize @ 0x18015D090 (UtcSysprepGeneralize.c)
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x1801B4834 (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 *     ?SerializeMapToRegistry@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@_N@Z @ 0x180236F2C (-SerializeMapToRegistry@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@_N@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086670 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800A0C00 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800A10C0 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800D23DC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800D23DC.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800E81A0 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18010E9F4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(
        Microsoft::Diagnostics::ETWForwarder *this,
        HKEY *a2,
        char a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  int v9; // r8d
  int v10; // eax
  int v11; // ecx
  int v12; // r8d
  int v13; // eax
  int v14; // eax
  int v15; // eax
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  int v20[4]; // [rsp+30h] [rbp-19h] BYREF
  int v21[2]; // [rsp+40h] [rbp-9h] BYREF
  int v22[4]; // [rsp+50h] [rbp+7h] BYREF
  int v23[4]; // [rsp+60h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *(_QWORD *)v21 = 0LL;
  v6 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v23, (__int64)this + 48, 1u);
  v7 = v6[2];
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  *(_QWORD *)v20 = v6;
  *(_QWORD *)&v20[2] = v7;
  Microsoft::Diagnostics::Utils::Registry::CreateKey(*a2, (__m128i *)v20, (HKEY *)v21, 0LL, 0xF003Fu, 0);
  std::wstring::_Tidy_deallocate((char **)v23);
  *(_QWORD *)v20 = L"Enabled";
  *(_QWORD *)&v20[2] = 7LL;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(__int64 *)v21, (__int128 *)v20, 1);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v9 = *((unsigned __int8 *)this + 80);
  *(_QWORD *)v20 = L"EnableLevel";
  *(_QWORD *)&v20[2] = 11LL;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(__int64 *)v21, (__int128 *)v20, v9);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v11 = *((_QWORD *)this + 8) != 0LL ? 913 : 897;
  *(_QWORD *)v20 = L"EnableProperty";
  *(_QWORD *)&v20[2] = 14LL;
  v12 = v11 | 0x20;
  if ( !*((_BYTE *)this + 82) )
    v12 = v11;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(__int64 *)v21, (__int128 *)v20, v12);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v13);
    __debugbreak();
  }
  *(_QWORD *)v20 = L"MatchAnyKeyword";
  *(_QWORD *)&v20[2] = 15LL;
  v14 = Microsoft::Diagnostics::Utils::Registry::SetQword(*(__int64 *)v21, (__int128 *)v20, *((_QWORD *)this + 8));
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v14);
    JUMPOUT(0x18022EF84LL);
  }
  *(_QWORD *)v20 = L"MatchAllKeyword";
  *(_QWORD *)&v20[2] = 15LL;
  v15 = Microsoft::Diagnostics::Utils::Registry::SetQword(*(__int64 *)v21, (__int128 *)v20, *((_QWORD *)this + 9));
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v15);
    __debugbreak();
  }
  if ( a3 )
  {
    v16 = (_QWORD *)((char *)this + 88);
    v17 = *((_QWORD *)this + 13);
    if ( *((_QWORD *)this + 14) >= 8uLL )
      v16 = (_QWORD *)*v16;
    *(_QWORD *)v20 = v16;
    *(_QWORD *)&v20[2] = v17;
    *(_OWORD *)v22 = *(_OWORD *)v20;
    *(_QWORD *)v20 = 0LL;
    v18 = -1LL;
    do
      ++v18;
    while ( *(_WORD *)(2 * v18) );
    *(_QWORD *)&v20[2] = v18;
    *(_OWORD *)v23 = *(_OWORD *)v20;
    *(_QWORD *)v20 = L"TlgProviderName";
    *(_QWORD *)&v20[2] = 15LL;
    v19 = Microsoft::Diagnostics::Utils::Registry::SetString(
            *(HKEY *)v21,
            (__int64)v20,
            (__m128i *)v23,
            (__int64)v22,
            0);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        208LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
        (const char *)(unsigned int)v19);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)v21);
}
