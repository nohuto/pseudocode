/*
 * XREFs of ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801635C8
 * Callers:
 *     ??1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015F440 (--1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VAsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VAsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801A92D0 (--1-$unique_ptr@VAsimovSharedPartAState@Diagnostics@Microsoft@@U-$default_delete@VAsimovSharedPa.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::AsimovEventSerializer_::_1_::dtor$0 @ 0x1802C3B41 (_Microsoft--Diagnostics--AsimovEventSerializer--AsimovEventSerializer_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180040AA4 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A2840 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800B1D50 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x18010150C (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 *     ??1?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18011ECA8 (--1-$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U-$de.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801634E8 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??1Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x180163780 (--1Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::~AsimovSharedPartAState(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  int v2; // eax
  struct wil::details::registry_watcher_state *v3; // rdx
  wil::details *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 194) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 98) + 48LL))(*((_QWORD *)this + 98));
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        214LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)v2);
  }
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((Concurrency::details::_RefCounter **)this + 851);
  v4 = (wil::details *)*((_QWORD *)this + 850);
  if ( v4 )
    wil::details::delete_registry_watcher_state(v4, v3);
  std::wstring::_Tidy_deallocate((char **)this + 845);
  std::wstring::_Tidy_deallocate((char **)this + 841);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 6640));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((char **)this + 754, v5, v6, v7);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((char **)this + 726, v8, v9, v10);
  std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>::~unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>((void **)this + 99);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 98);
  std::wstring::_Tidy_deallocate((char **)this + 93);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 664));
  Microsoft::Diagnostics::Sha256Hasher::~Sha256Hasher((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 568));
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<void>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<void>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>((void **)this + 69);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 472));
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((Concurrency::details::_RefCounter **)this + 58);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((Concurrency::details::_RefCounter **)this + 57);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 328));
  std::wstring::_Tidy_deallocate((char **)this + 36);
  std::wstring::_Tidy_deallocate((char **)this + 32);
  std::wstring::_Tidy_deallocate((char **)this + 28);
  std::wstring::_Tidy_deallocate((char **)this + 23);
  std::wstring::_Tidy_deallocate((char **)this + 19);
  std::wstring::_Tidy_deallocate((char **)this + 15);
  std::wstring::_Tidy_deallocate((char **)this + 11);
  std::wstring::_Tidy_deallocate((char **)this + 7);
  std::wstring::_Tidy_deallocate((char **)this + 2);
}
