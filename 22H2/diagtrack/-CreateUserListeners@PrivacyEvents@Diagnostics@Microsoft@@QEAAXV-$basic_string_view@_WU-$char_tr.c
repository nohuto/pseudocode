/*
 * XREFs of ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18010017C
 * Callers:
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018091C (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     std::_Func_impl_no_alloc__lambda_f68f2b7f59eefd4f4b4256d0061dafd7__void_unsigned_long_::_Do_call @ 0x180182CA0 (std--_Func_impl_no_alloc__lambda_f68f2b7f59eefd4f4b4256d0061dafd7__void_unsigned_long_--_Do_call.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F0A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180063110 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180063998 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x180063C20 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180100D58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010176C (--4-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watche.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x18010180C (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 *     wistd::function_void___cdecl(enum_wil::RegistryChangeKind)_::function_void___cdecl(enum_wil::RegistryChangeKind)___lambda_3d7c35b2ef0e3de1a32e53caee0b1637__void_ @ 0x180101818 (wistd--function_void___cdecl(enum_wil--RegistryChangeKind)_--function_void___cdecl(enum_wil--Reg.c)
 *     wistd::function_void___cdecl(enum_wil::RegistryChangeKind)_::function_void___cdecl(enum_wil::RegistryChangeKind)___lambda_4a6365868432df7bc162e979e69f9df4__void_ @ 0x18010187C (wistd--function_void___cdecl(enum_wil--RegistryChangeKind)_--function_void___cdecl(_ea_18010187C.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18010E9F4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJ$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18010EA18 (-create_common@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_st.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners(__int64 a1, __m128i *a2)
{
  __int64 v3; // r14
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  const WCHAR *v7; // rax
  LSTATUS v8; // eax
  __int64 v9; // r8
  bool v10; // sf
  struct wil::details::registry_watcher_state *v11; // rdx
  const char *v12; // r9
  const WCHAR *v13; // rax
  LSTATUS v14; // eax
  __int64 v15; // r8
  bool v16; // sf
  struct wil::details::registry_watcher_state *v17; // rdx
  const char *v18; // r9
  int dwOptions; // [rsp+20h] [rbp-198h]
  HKEY hKey; // [rsp+58h] [rbp-160h] BYREF
  wil::details *v21[2]; // [rsp+60h] [rbp-158h] BYREF
  __m128i v22; // [rsp+70h] [rbp-148h] BYREF
  __int64 v23; // [rsp+80h] [rbp-138h] BYREF
  _BYTE v24[32]; // [rsp+88h] [rbp-130h] BYREF
  char *Src[2]; // [rsp+A8h] [rbp-110h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-100h]
  char *v27[2]; // [rsp+C8h] [rbp-F0h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-E0h]
  char *v29[5]; // [rsp+E8h] [rbp-D0h] BYREF
  _BYTE v30[112]; // [rsp+110h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+180h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v3 = a1;
  v22.m128i_i64[0] = a1;
  v4 = a2->m128i_i64[1];
  if ( v4 )
  {
    std::wstring::wstring(v27, a2);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 2048LL) )
    {
      v21[0] = (wil::details *)a2->m128i_i64[0];
      LOWORD(v21[1]) = 2 * v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        (int)&CallbackContext,
        (int)&unk_18034100C,
        v5,
        v6,
        (__int64 *)v21);
    }
    try
    {
      v23 = v3;
      std::wstring::wstring((__int64)v24, (__int64)v27);
      wistd::function_void___cdecl_enum_wil::RegistryChangeKind__::function_void___cdecl_enum_wil::RegistryChangeKind____lambda_4a6365868432df7bc162e979e69f9df4__void_(
        v30,
        &v23);
      *(_OWORD *)v21 = *(_OWORD *)&off_1802DC530;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(Src[0]) = 0;
      std::wstring::reserve(Src, v28 + 1);
      std::wstring::append(Src, v27);
      std::wstring::append(Src, L"\\");
      v7 = (const WCHAR *)Microsoft::Diagnostics::operator+(v29, (__int64)Src, (__m128i *)v21);
      if ( *((_QWORD *)v7 + 3) >= 8uLL )
        v7 = *(const WCHAR **)v7;
      v21[0] = 0LL;
      hKey = 0LL;
      v8 = RegCreateKeyExW(HKEY_USERS, v7, 0, 0LL, 0, 0x10u, 0LL, &hKey, 0LL);
      v10 = v8 < 0;
      if ( v8 > 0 )
        v10 = 1;
      if ( v10 )
      {
        if ( hKey )
          RegCloseKey(hKey);
      }
      else
      {
        wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_common(
          v21,
          &hKey,
          v9,
          v30);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      }
      wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::operator=(
        v3 + 104,
        v21);
      if ( v21[0] )
        wil::details::delete_registry_watcher_state(v21[0], v11);
      std::wstring::_Tidy_deallocate(v29);
      std::wstring::_Tidy_deallocate(Src);
      if ( v31 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 24LL))(v31);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x109,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\privacyevents.cpp",
        v12);
      v3 = v22.m128i_i64[0];
    }
    try
    {
      v23 = v3;
      std::wstring::wstring((__int64)v24, (__int64)v27);
      wistd::function_void___cdecl_enum_wil::RegistryChangeKind__::function_void___cdecl_enum_wil::RegistryChangeKind____lambda_3d7c35b2ef0e3de1a32e53caee0b1637__void_(
        v30,
        &v23);
      v22 = *(__m128i *)&off_1802DC540;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(Src[0]) = 0;
      std::wstring::reserve(Src, v28 + 1);
      std::wstring::append(Src, v27);
      std::wstring::append(Src, L"\\");
      v13 = (const WCHAR *)Microsoft::Diagnostics::operator+(v29, (__int64)Src, &v22);
      if ( *((_QWORD *)v13 + 3) >= 8uLL )
        v13 = *(const WCHAR **)v13;
      v21[0] = 0LL;
      hKey = 0LL;
      v14 = RegCreateKeyExW(HKEY_USERS, v13, 0, 0LL, 0, 0x10u, 0LL, &hKey, 0LL);
      v16 = v14 < 0;
      if ( v14 > 0 )
        v16 = 1;
      if ( v16 )
      {
        if ( hKey )
          RegCloseKey(hKey);
      }
      else
      {
        wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_common(
          v21,
          &hKey,
          v15,
          v30);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      }
      wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::operator=(
        v3 + 112,
        v21);
      if ( v21[0] )
        wil::details::delete_registry_watcher_state(v21[0], v17);
      std::wstring::_Tidy_deallocate(v29);
      std::wstring::_Tidy_deallocate(Src);
      if ( v31 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 24LL))(v31);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x116,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\privacyevents.cpp",
        v18);
    }
    std::wstring::_Tidy_deallocate(v27);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xD3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\privacyevents.cpp",
      (const char *)0x80070057LL,
      dwOptions);
  }
}
