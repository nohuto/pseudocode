/*
 * XREFs of ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x1800415C4
 * Callers:
 *     ?PerformDelayedInitialization@StoreFrontHelper@@UEAAJXZ @ 0x180041EB0 (-PerformDelayedInitialization@StoreFrontHelper@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x180023BB8 (--1-$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18004108C (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800419D8 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180041BA4 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_2cb1e939e009e60f504d5925d9314de2__void_ @ 0x180041E38 (wistd--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_2cb1e939e009e60f504d59.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18014CE30 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StoreFrontHelper::SubscribeToStoreWnfMessages(StoreFrontHelper *this)
{
  StoreFrontHelper *v2; // rax
  struct wil::details::wnf_subscription_state_base *v3; // rdx
  StoreFrontHelper *v4; // r14
  unsigned int v5; // ebx
  StoreFrontHelper *v6; // rax
  struct wil::details::wnf_subscription_state_base *v7; // rdx
  StoreFrontHelper *v8; // r14
  __int64 v10; // rdx
  wil::details *v11; // [rsp+28h] [rbp-69h] BYREF
  StoreFrontHelper *v12; // [rsp+30h] [rbp-61h] BYREF
  __int64 v13[2]; // [rsp+38h] [rbp-59h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v15[15]; // [rsp+50h] [rbp-41h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v13[1] = -2LL;
  StoreFrontHelperTelemetry::TraceLoggingInfo("Subscribing to WNF_LM_APP_LICENSE_EVENT.");
  v11 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
  v12 = this;
  v13[0] = (__int64)this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v13);
  v15[0] = off_18044BCD0;
  v15[1] = this;
  v15[2] = this;
  v15[13] = v15;
  v2 = (StoreFrontHelper *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                             &v11,
                             &WNF_LM_APP_LICENSE_EVENT,
                             v14,
                             0LL);
  v4 = v2;
  v5 = 0;
  if ( (StoreFrontHelper *)((char *)this + 104) != v2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (char *)this + 104,
      *(_QWORD *)v2);
    *(_QWORD *)v4 = 0LL;
  }
  if ( v11 )
    wil::details::delete_wnf_subscription_state(v11, v3);
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v14);
  if ( !*((_QWORD *)this + 13) )
  {
    v10 = 138LL;
LABEL_14:
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_11;
  }
  v12 = this;
  v13[0] = (__int64)this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v13);
  wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_2cb1e939e009e60f504d5925d9314de2__void_(
    v14,
    &v12);
  v6 = (StoreFrontHelper *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                             &v11,
                             &WNF_LM_PACKAGE_SUSPEND_REQUIRED,
                             v14,
                             0LL);
  v8 = v6;
  if ( (StoreFrontHelper *)((char *)this + 112) != v6 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (char *)this + 112,
      *(_QWORD *)v6);
    *(_QWORD *)v8 = 0LL;
  }
  if ( v11 )
    wil::details::delete_wnf_subscription_state(v11, v7);
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v14);
  if ( !*((_QWORD *)this + 14) )
  {
    v10 = 144LL;
    goto LABEL_14;
  }
LABEL_11:
  (*(void (__fastcall **)(StoreFrontHelper *))(*(_QWORD *)this + 16LL))(this);
  return v5;
}
