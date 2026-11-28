/*
 * XREFs of ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AAEJXZ @ 0x100ECB2C
 * Callers:
 *     ?PerformDelayedInitialization@StoreFrontHelper@@UAGJXZ @ 0x100EC8D0 (-PerformDelayedInitialization@StoreFrontHelper@@UAGJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ @ 0x100EA91D (--1-$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXXZ@wistd@@K@Z @ 0x100ECDEE (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YG-AV-$unique_any_t@V-$uniq.c)
 *     wistd::function_void___stdcall(void)_::function_void___stdcall(void)___lambda_dd5b3ded54312364a6bf8aafbff24d36__void_ @ 0x100ED292 (wistd--function_void___stdcall(void)_--function_void___stdcall(void)___lambda_dd5b3ded54312364a6.c)
 *     wistd::function_void___stdcall(void)_::function_void___stdcall(void)___lambda_36c681ac89cc3fda0955d385d88289c7__void_ @ 0x100ED2ED (wistd--function_void___stdcall(void)_--function_void___stdcall(void)___lambda_36c681ac89cc3fda09.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ @ 0x100ED348 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@SGXPAUwnf_subscription_state_base@23@@Z @ 0x101B657B (-close_reset@-$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1-delet.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 */

int __thiscall StoreFrontHelper::SubscribeToStoreWnfMessages(StoreFrontHelper *this)
{
  int v2; // edi
  StoreFrontHelper *v3; // eax
  wil::details **v4; // ebx
  int v5; // edx
  StoreFrontHelper *v6; // eax
  wil::details **v7; // ebx
  StoreFrontHelper *v9; // [esp-4h] [ebp-C8h] BYREF
  struct wil::details::wnf_subscription_state_base *v10; // [esp+0h] [ebp-C4h]
  const char *v11; // [esp+4h] [ebp-C0h]
  int v12; // [esp+8h] [ebp-BCh]
  void (__stdcall *v13)(wil::details *__hidden, struct wil::details::wnf_subscription_state_base *); // [esp+10h] [ebp-B4h] BYREF
  wil::details *v14; // [esp+14h] [ebp-B0h] BYREF
  wil::details *v15; // [esp+18h] [ebp-ACh] BYREF
  wil::details *v16; // [esp+1Ch] [ebp-A8h] BYREF
  StoreFrontHelper *v17; // [esp+20h] [ebp-A4h] BYREF
  _DWORD v18[18]; // [esp+24h] [ebp-A0h] BYREF
  _DWORD v19[21]; // [esp+6Ch] [ebp-58h] BYREF
  int v20; // [esp+C0h] [ebp-4h]
  int retaddr; // [esp+C8h] [ebp+4h]

  StoreFrontHelperTelemetry::TraceLoggingInfo("Subscribing to WNF_LM_APP_LICENSE_EVENT.");
  v17 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v17);
  v9 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v9);
  wistd::function_void___stdcall_void__::function_void___stdcall_void____lambda_36c681ac89cc3fda0955d385d88289c7__void_(
    this,
    v9);
  v2 = 0;
  v3 = (StoreFrontHelper *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                             &v15,
                             &WNF_LM_APP_LICENSE_EVENT,
                             v19,
                             0);
  v4 = (wil::details **)((char *)this + 56);
  v17 = v3;
  if ( (StoreFrontHelper *)((char *)this + 56) != v3 )
  {
    v16 = *(wil::details **)v3;
    if ( *v4 )
    {
      wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>::close_reset(*v4);
      v3 = v17;
    }
    *v4 = v16;
    *(_DWORD *)v3 = 0;
  }
  v20 = 0;
  if ( v15 )
    wil::details::delete_wnf_subscription_state(v15, v10);
  v20 = -1;
  wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(v19);
  if ( !*v4 )
  {
    v5 = 138;
LABEL_17:
    v2 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      (void *)0x8007000E,
      (unsigned int)v10,
      v11,
      v12);
    goto LABEL_18;
  }
  v9 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v9);
  wistd::function_void___stdcall_void__::function_void___stdcall_void____lambda_dd5b3ded54312364a6bf8aafbff24d36__void_(
    this,
    v9);
  v6 = (StoreFrontHelper *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                             &v14,
                             &WNF_LM_PACKAGE_SUSPEND_REQUIRED,
                             v18,
                             0);
  v7 = (wil::details **)((char *)this + 60);
  v16 = v6;
  if ( (StoreFrontHelper *)((char *)this + 60) != v6 )
  {
    v17 = *(StoreFrontHelper **)v6;
    if ( *v7 )
    {
      wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>::close_reset(*v7);
      v6 = v16;
    }
    *v7 = v17;
    *(_DWORD *)v6 = 0;
  }
  v20 = 1;
  if ( v14 )
  {
    v16 = v14;
    v13 = wil::details::delete_wnf_subscription_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v16);
  }
  v20 = -1;
  wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(v18);
  if ( !*v7 )
  {
    v5 = 144;
    goto LABEL_17;
  }
LABEL_18:
  (*(void (__thiscall **)(_DWORD, StoreFrontHelper *))(*(_DWORD *)this + 8))(*(_DWORD *)(*(_DWORD *)this + 8), this);
  return v2;
}
