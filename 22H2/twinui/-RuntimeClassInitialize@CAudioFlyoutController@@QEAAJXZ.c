/*
 * XREFs of ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x180041740
 * Callers:
 *     ??$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180092DE4 (--$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wistd::function_void___cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64)_::function_void___cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64)___lambda_597b6c7b56915340a155d8f77c73fa1a__void_ @ 0x180022FDC (wistd--function_void___cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64)_--function.c)
 *     wistd::function_void___cdecl(unsigned_long_const_&)_::function_void___cdecl(unsigned_long_const_&)___lambda_de7e0545f4287fbe381138d38a2ff2f3__void_ @ 0x180023038 (wistd--function_void___cdecl(unsigned_long_const_-)_--function_void___cdecl(unsigned_long_const_.c)
 *     wistd::function_void___cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::function_void___cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)___lambda_f2f80eed96620f89d2d35c25cf898996__void_ @ 0x180023094 (wistd--function_void___cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_-)_--function_void__.c)
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x180023BB8 (--1-$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800419D8 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z @ 0x180041A20 (--$make_wnf_subscription_nothrow@K@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     ??$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@01@@Z @ 0x1800422FC (--$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YAJAEBU_.c)
 *     ??$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@01@@Z @ 0x1800423F4 (--$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18004420C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18014CE30 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAudioFlyoutController::RuntimeClassInitialize(CAudioFlyoutController *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  IAgileReference *v4; // rbx
  HRESULT AgileReference; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  int wnf_array_subscription; // eax
  struct wil::details::wnf_subscription_state_base *v9; // rdx
  IAgileReference *v10; // rcx
  CAudioFlyoutController *wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v12; // rdx
  CAudioFlyoutController *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  struct wil::details::wnf_subscription_state_base *v17; // rdx
  wil::details *v18; // rcx
  IAgileReference *ppAgileReference; // [rsp+28h] [rbp-99h] BYREF
  wil::details *v21; // [rsp+30h] [rbp-91h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-89h] BYREF
  __int64 v23[2]; // [rsp+40h] [rbp-81h] BYREF
  _OWORD v24[2]; // [rsp+50h] [rbp-71h] BYREF
  _BYTE v25[128]; // [rsp+78h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v23[1] = -2LL;
  v24[0] = GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465;
  v24[1] = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (CAudioFlyoutController *)((char *)this + 24),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v24,
         1u);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E,
      (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  else
  {
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    (**(void (__fastcall ***)(CAudioFlyoutController *, GUID *, IUnknown **))this)(
      this,
      &GUID_00000000_0000_0000_c000_000000000046,
      &pUnk);
    v4 = 0LL;
    ppAgileReference = 0LL;
    AgileReference = 0;
    if ( pUnk )
    {
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_00000000_0000_0000_c000_000000000046,
                         pUnk,
                         &ppAgileReference);
      v4 = ppAgileReference;
    }
    v23[0] = (__int64)v4;
    if ( AgileReference < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23,
        (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)AgileReference);
    }
    else
    {
      ppAgileReference = v4;
      if ( v4 )
        ((void (__fastcall *)(IAgileReference *))v4->AddRef)(v4);
      wistd::function_void___cdecl__WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64__::function_void___cdecl__WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64____lambda_597b6c7b56915340a155d8f77c73fa1a__void_(
        (__int64)v25,
        (__int64 *)&ppAgileReference);
      wnf_array_subscription = wil::details::make_wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>(
                                 v6,
                                 v25,
                                 v7,
                                 &ppAgileReference);
      v10 = 0LL;
      if ( wnf_array_subscription >= 0 )
        v10 = ppAgileReference;
      if ( (wil::details **)((char *)this + 152) != &v21 )
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          (char *)this + 152,
          v10);
        v10 = 0LL;
      }
      if ( v10 )
        wil::details::delete_wnf_subscription_state((wil::details *)v10, v9);
      wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v25);
      if ( !*((_QWORD *)this + 19) )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x36,
          (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
          (const char *)0x80004005LL);
      ppAgileReference = v4;
      if ( v4 )
        ((void (__fastcall *)(IAgileReference *))v4->AddRef)(v4);
      wistd::function_void___cdecl_unsigned_long_const____::function_void___cdecl_unsigned_long_const______lambda_de7e0545f4287fbe381138d38a2ff2f3__void_(
        (__int64)v25,
        (__int64 *)&ppAgileReference);
      wnf_subscription = (CAudioFlyoutController *)wil::make_wnf_subscription_nothrow<unsigned long>(
                                                     &v21,
                                                     &WNF_KSV_CAMERAPRIVACY,
                                                     v25,
                                                     0LL);
      v13 = wnf_subscription;
      if ( (CAudioFlyoutController *)((char *)this + 168) != wnf_subscription )
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          (char *)this + 168,
          *(_QWORD *)wnf_subscription);
        *(_QWORD *)v13 = 0LL;
      }
      if ( v21 )
        wil::details::delete_wnf_subscription_state(v21, v12);
      wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v25);
      if ( !*((_QWORD *)this + 21) )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x45,
          (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
          (const char *)0x80004005LL);
      v21 = (wil::details *)v4;
      if ( v4 )
        ((void (__fastcall *)(IAgileReference *))v4->AddRef)(v4);
      wistd::function_void___cdecl___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::function_void___cdecl___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const______lambda_f2f80eed96620f89d2d35c25cf898996__void_(
        (__int64)v25,
        (__int64 *)&v21);
      v16 = wil::details::make_wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(
              v14,
              v25,
              v15,
              &v21,
              ppAgileReference);
      v18 = 0LL;
      if ( v16 >= 0 )
        v18 = v21;
      if ( (wil::details **)((char *)this + 160) != &v21 )
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          (char *)this + 160,
          v18);
        v18 = 0LL;
      }
      if ( v18 )
        wil::details::delete_wnf_subscription_state(v18, v17);
      wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v25);
      if ( !*((_QWORD *)this + 20) )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x57,
          (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
          (const char *)0x80004005LL);
      AgileReference = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    return (unsigned int)AgileReference;
  }
}
