/*
 * XREFs of ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180245CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800A0C00 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800A10C0 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D4738 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18010E9F4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180141280 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180243570 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AriaTenant::FlushToRegistry(Microsoft::Diagnostics::AriaTenant *this)
{
  _QWORD *SettingsKey; // rax
  __int64 v3; // rcx
  int v4; // eax
  std::_Mutex_base *v5; // rbx
  _QWORD *v6; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  int Key; // eax
  int v11; // eax
  HKEY hKey; // [rsp+38h] [rbp-19h] BYREF
  __int64 v13; // [rsp+40h] [rbp-11h] BYREF
  __m128i v14; // [rsp+48h] [rbp-9h] BYREF
  __m128i v15; // [rsp+58h] [rbp+7h] BYREF
  __m128i v16; // [rsp+68h] [rbp+17h]
  __m128i v17[2]; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  Microsoft::Diagnostics::Tenant::FlushToRegistry(this);
  if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::AriaTenant *))(*(_QWORD *)this + 40LL))(this) )
  {
    hKey = 0LL;
    SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v17);
    if ( SettingsKey[3] >= 8uLL )
      SettingsKey = (_QWORD *)*SettingsKey;
    v14.m128i_i64[0] = (__int64)SettingsKey;
    v3 = -1LL;
    do
      ++v3;
    while ( *((_WORD *)SettingsKey + v3) );
    v14.m128i_i64[1] = v3;
    v15 = v14;
    v4 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v15, &hKey, 0LL, 0xF003Fu, 0);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        195LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
        (const char *)(unsigned int)v4);
    std::wstring::_Tidy_deallocate((char **)v17);
    if ( hKey )
    {
      v5 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
      std::_Mutex_base::lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
      v6 = (_QWORD *)*((_QWORD *)this + 76);
      v7 = (_QWORD *)*v6;
      v14.m128i_i64[0] = *v6;
      while ( v7 != v6 )
      {
        v13 = 0LL;
        v8 = v7 + 4;
        v9 = v8[2];
        if ( v8[3] >= 8uLL )
          v8 = (_QWORD *)*v8;
        v16.m128i_i64[0] = (__int64)v8;
        v16.m128i_i64[1] = v9;
        v17[0] = v16;
        Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(hKey, v17, (HKEY *)&v13, 0LL, 0xF003Fu, 0);
        if ( Key < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            206LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
            (const char *)(unsigned int)Key);
        v15.m128i_i64[0] = (__int64)L"Enabled";
        v15.m128i_i64[1] = 7LL;
        v17[0] = v15;
        v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(v13, (__int128 *)v17[0].m128i_i8, 1);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            207LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
            (const char *)(unsigned int)v11);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v13);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v14);
        v7 = (_QWORD *)v14.m128i_i64[0];
      }
      std::_Mutex_base::unlock(v5);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  }
}
