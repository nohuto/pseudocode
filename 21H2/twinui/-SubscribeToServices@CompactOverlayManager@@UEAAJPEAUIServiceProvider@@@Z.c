/*
 * XREFs of ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180024230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wistd::function_void___cdecl(int_const_&)_::function_void___cdecl(int_const_&)___lambda_d62cc35aaa451a6cf82b36da0c5690fe__void_ @ 0x180022F20 (wistd--function_void___cdecl(int_const_-)_--function_void___cdecl(int_const_-)___lambda_d62cc35a.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x1800245F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@.c)
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180024634 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x180024AF8 (--$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PE.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x180024BB4 (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@E.c)
 *     ??$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x180024C70 (--$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotifica.c)
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ @ 0x180025554 (--1-$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_wnf_subscription_nothrow@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z @ 0x180041830 (--$make_wnf_subscription_nothrow@H@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180041D78 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18014ECD0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall CompactOverlayManager::SubscribeToServices(CompactOverlayManager *this, struct IServiceProvider *a2)
{
  _QWORD *v4; // rdi
  HRESULT AgileReference; // ebx
  int v6; // r8d
  int v7; // r9d
  int v8; // eax
  int v9; // r8d
  int v10; // r9d
  IUnknown *v11; // rdi
  IUnknown *v12; // rbx
  IUnknown *v13; // rax
  IAgileReference *v14; // rcx
  __int64 v15; // rdx
  CompactOverlayManager *wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v17; // rdx
  CompactOverlayManager *v18; // rdi
  int v19; // eax
  unsigned int v20; // edi
  __int64 v21; // rbx
  int v22; // eax
  int v23; // eax
  int v24; // r8d
  int v25; // r9d
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  int v32; // [rsp+28h] [rbp-E0h]
  IAgileReference *ppAgileReference; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+58h] [rbp-B0h] BYREF
  wil::details *v38; // [rsp+60h] [rbp-A8h] BYREF
  IAgileReference *v39; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v40[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v41[128]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v40[1] = -2LL;
  v4 = (_QWORD *)((char *)this + 112);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
  AgileReference = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, _QWORD *))a2->QueryService)(
                     a2,
                     &SID_IImmersiveMonitorService,
                     &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                     v4);
  if ( AgileReference < 0 )
  {
    v27 = 208LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)AgileReference,
      v32);
    return (unsigned int)AgileReference;
  }
  AgileReference = SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),CompactOverlayManager *>(
                     (int)this + 144,
                     *v4,
                     v6,
                     v7,
                     (__int64)this - 24);
  if ( AgileReference < 0 )
  {
    v27 = 212LL;
    goto LABEL_36;
  }
  v37 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v37);
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &v37);
  AgileReference = v8;
  if ( v8 < 0 )
  {
    v28 = 218LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v8,
      v32);
    goto LABEL_32;
  }
  v8 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),CompactOverlayManager *>(
         (int)this + 272,
         v37,
         v9,
         v10,
         (__int64)this - 24);
  AgileReference = v8;
  if ( v8 < 0 )
  {
    v28 = 222LL;
    goto LABEL_40;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (char *)this + 128);
  AgileReference = v8;
  if ( v8 < 0 )
  {
    v28 = 226LL;
    goto LABEL_40;
  }
  v11 = 0LL;
  v12 = (IUnknown *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = 0LL;
  if ( v12 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>(v12);
    v12[2].__vftable = (IUnknown_vtbl *)((char *)this - 24);
    v12->__vftable = (IUnknown_vtbl *)off_18044CC78;
    v11 = v12;
    v13 = v12;
  }
  v40[0] = (__int64)v11;
  v39 = 0LL;
  v14 = 0LL;
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( v13 )
  {
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
                       v11,
                       &ppAgileReference);
    v14 = ppAgileReference;
  }
  v39 = v14;
  if ( AgileReference < 0 )
  {
    v29 = 241LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)AgileReference,
      v32);
    goto LABEL_31;
  }
  v40[2] = (__int64)&ppAgileReference;
  ppAgileReference = v14;
  if ( v14 )
    ((void (__fastcall *)(IAgileReference *))v14->AddRef)(v14);
  wistd::function_void___cdecl_int_const____::function_void___cdecl_int_const______lambda_d62cc35aaa451a6cf82b36da0c5690fe__void_(
    (__int64)v41,
    (__int64 *)&ppAgileReference);
  wnf_subscription = (CompactOverlayManager *)wil::make_wnf_subscription_nothrow<int>(&v38, v15, v41);
  v18 = wnf_subscription;
  if ( (CompactOverlayManager *)((char *)this + 656) != wnf_subscription )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (char *)this + 656,
      *(_QWORD *)wnf_subscription);
    *(_QWORD *)v18 = 0LL;
  }
  if ( v38 )
    wil::details::delete_wnf_subscription_state(v38, v17);
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>(v41);
  if ( !*((_QWORD *)this + 82) )
  {
    AgileReference = -2147024882;
    v29 = 253LL;
    goto LABEL_43;
  }
  v35 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
  v19 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &v35);
  AgileReference = v19;
  if ( v19 < 0 )
  {
    v30 = 258LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v19,
      v32);
    goto LABEL_30;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 24LL))(v35, &v34);
  AgileReference = v19;
  if ( v19 < 0 )
  {
    v30 = 261LL;
    goto LABEL_46;
  }
  v20 = 0;
  if ( (_DWORD)v34 )
  {
    while ( 1 )
    {
      ppAgileReference = 0LL;
      v21 = v35;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
      v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, IAgileReference **))(*(_QWORD *)v21 + 40LL))(
              v21,
              v20,
              &ppAgileReference);
      AgileReference = v22;
      if ( v22 < 0 )
        break;
      if ( ((int (__fastcall *)(IAgileReference *, wil::details **))ppAgileReference->__vftable[1].Release)(
             ppAgileReference,
             &v38) >= 0
        && (_DWORD)v38 )
      {
        CompactOverlayManager::RegisterFullscreenListenersForMonitor(
          (CompactOverlayManager *)((char *)this - 24),
          (struct IImmersiveMonitor *)ppAgileReference);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
      if ( ++v20 >= (unsigned int)v34 )
        goto LABEL_26;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x109,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v22,
      v32);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
    goto LABEL_30;
  }
LABEL_26:
  v36 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  v23 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
          a2,
          &SID_MultitaskingViewVisibilityService,
          &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
          &v36);
  AgileReference = v23;
  if ( v23 < 0 )
  {
    v31 = 282LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v23,
      v32);
    goto LABEL_29;
  }
  v23 = SmartCookie::Register<IMultitaskingViewVisibilityService,long (IMultitaskingViewVisibilityService::*)(IMultitaskingViewVisibilityNotification *,unsigned long *),long (IMultitaskingViewVisibilityService::*)(unsigned long),CompactOverlayManager *>(
          (int)this + 528,
          v36,
          v24,
          v25,
          (__int64)this - 24);
  AgileReference = v23;
  if ( v23 < 0 )
  {
    v31 = 286LL;
    goto LABEL_50;
  }
  AgileReference = 0;
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
LABEL_30:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
LABEL_31:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v39);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v40);
LABEL_32:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v37);
  return (unsigned int)AgileReference;
}
