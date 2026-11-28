/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1801551E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003ABE0 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800AF8A0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800AFC94 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014F874 (--$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV-.c)
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180150444 (--0-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAA@XZ @ 0x180150C00 (--1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801539C0 (-GetContextForView@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationAct.c)
 *     ?StartActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAAXXZ @ 0x1801564C0 (-StartActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18015656C (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180156F64 (-UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerIntero.c)
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // r15
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13; // rbx
  HostedApplicationExperienceManager *v14; // rcx
  char v15; // r12
  char v16; // si
  int v17; // eax
  int v18; // eax
  void *v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  __int64 v24; // [rsp+28h] [rbp-E0h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v25; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v26; // [rsp+38h] [rbp-D0h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v27; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v28; // [rsp+48h] [rbp-C0h]
  void *v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v32; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-98h]
  RTL_SRWLOCK *v34; // [rsp+78h] [rbp-90h]
  _QWORD Parameter[5]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v36[40]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  Parameter[3] = -2LL;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v36,
    (__int64)"OnClientWindowReadyForPresentationChanged");
  v36[0] = &ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::`vftable';
  ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::StartActivity((ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged *)v36);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, __int64 *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v24);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !(_BYTE)v24 )
    {
LABEL_65:
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v36);
      v7 = 0;
      goto LABEL_66;
    }
    v10 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, __int64 *))(*(_QWORD *)a2 + 48LL))(
            a2,
            &v30);
    v7 = v10;
    if ( v10 < 0 )
    {
      v8 = (unsigned int)v10;
      v9 = 837LL;
      goto LABEL_8;
    }
    if ( !(_DWORD)v30 )
    {
      v7 = -2147023728;
      v8 = 2147943568LL;
      v9 = 838LL;
      goto LABEL_8;
    }
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
    v11 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **))a2)(
            a2,
            &GUID_f4a53d68_890b_4931_bdbf_71158377eece,
            &v25);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x349,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_63:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
      goto LABEL_66;
    }
    v12 = v25;
    v27 = v25;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
    v32 = v12;
    v27 = 0LL;
    LOBYTE(v33) = 1;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
    v31 = 0LL;
    LODWORD(v26) = 0;
    v29 = 0LL;
    AcquireSRWLockExclusive(this + 26);
    v34 = this + 26;
    HostedApplicationExperienceManager::GetContextForView((__int64)this, (__int64 *)&v27, (struct IUnknown *)v25);
    v13 = v27;
    if ( !v27 )
    {
      v7 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35E,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)0x80070490LL);
      if ( v28 )
        std::_Ref_count_base::_Decref(v28);
      if ( this != (RTL_SRWLOCK *)-208LL )
        ReleaseSRWLockExclusive(this + 26);
      goto LABEL_62;
    }
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(&v31, (_QWORD *)v27 + 1);
    v15 = *((_BYTE *)v13 + 64);
    v16 = *((_BYTE *)v13 + 88);
    if ( *((_BYTE *)v13 + 65) )
    {
      HostedApplicationExperienceManager::UnboostViewPriority(v14, v25);
      *((_BYTE *)v13 + 65) = 0;
    }
    if ( v28 )
      std::_Ref_count_base::_Decref(v28);
    if ( this != (RTL_SRWLOCK *)-208LL )
      ReleaseSRWLockExclusive(this + 26);
    v17 = CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
            (CMarshaledInterface *)&v31,
            &v29);
    if ( v17 >= 0 )
    {
      CRPCTimeout::CRPCTimeout(Parameter, v16 != 0 ? 1800000 : 1000);
      v18 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v29 + 96LL))(v29, &v26);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x36F,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v18);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x36C,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
    }
    if ( !(_DWORD)v26 )
    {
      AcquireSRWLockExclusive(this + 26);
      v34 = this + 26;
      HostedApplicationExperienceManager::GetContextForView((__int64)this, (__int64 *)&v27, (struct IUnknown *)v25);
      if ( !v27 )
      {
        v7 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x37C,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)0x80070490LL);
        if ( v28 )
          std::_Ref_count_base::_Decref(v28);
        if ( this != (RTL_SRWLOCK *)-208LL )
          ReleaseSRWLockExclusive(this + 26);
        goto LABEL_62;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v27 + 1);
      if ( v28 )
        std::_Ref_count_base::_Decref(v28);
      if ( this != (RTL_SRWLOCK *)-208LL )
        ReleaseSRWLockExclusive(this + 26);
    }
    CRPCTimeout::CRPCTimeout(Parameter, v16 != 0 ? 1800000 : 1000);
    v19 = v29;
    if ( (_DWORD)v26 )
    {
      if ( !v29 )
      {
        v7 = -2147418113;
        v20 = 2147549183LL;
        v21 = 907LL;
LABEL_60:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)v20);
LABEL_61:
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
LABEL_62:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        LOBYTE(v33) = 0;
        (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)v12 + 392LL))(
          v12,
          0LL);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
        goto LABEL_63;
      }
    }
    else if ( !v29 )
    {
LABEL_64:
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      LOBYTE(v33) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
      goto LABEL_65;
    }
    if ( !v15 )
    {
      v22 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v29 + 80LL))(v29, (int)v30);
      v7 = v22;
      if ( v22 < 0 )
      {
        v21 = 915LL;
LABEL_59:
        v20 = (unsigned int)v22;
        goto LABEL_60;
      }
      AcquireSRWLockExclusive(this + 26);
      v34 = this + 26;
      HostedApplicationExperienceManager::GetContextForView((__int64)this, (__int64 *)&v27, (struct IUnknown *)v25);
      if ( !v27 )
      {
        v7 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x398,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)0x80070490LL);
        if ( v28 )
          std::_Ref_count_base::_Decref(v28);
        if ( this != (RTL_SRWLOCK *)-208LL )
          ReleaseSRWLockExclusive(this + 26);
        goto LABEL_61;
      }
      *((_BYTE *)v27 + 64) = 1;
      if ( v28 )
        std::_Ref_count_base::_Decref(v28);
      if ( this != (RTL_SRWLOCK *)-208LL )
        ReleaseSRWLockExclusive(this + 26);
      v19 = v29;
    }
    v22 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v19 + 88LL))(v19);
    v7 = v22;
    if ( v22 < 0 )
    {
      v21 = 928LL;
      goto LABEL_59;
    }
    goto LABEL_64;
  }
  v8 = (unsigned int)v6;
  v9 = 832LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)v8);
LABEL_66:
  ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::~OnClientWindowReadyForPresentationChanged((ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged *)v36);
  return v7;
}
