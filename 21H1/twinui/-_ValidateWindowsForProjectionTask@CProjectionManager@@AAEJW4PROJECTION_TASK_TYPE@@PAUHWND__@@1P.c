/*
 * XREFs of ?_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PAPAUIImmersiveApplication@@2PAW4GlomFlags@1@3@Z @ 0x10344C39
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x10342559 (-_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1009C978 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1009CBFB (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1009CC5E (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?IsProjectedView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z @ 0x1009CD4F (-IsProjectedView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AXXZ@Z @ 0x100CD2FF (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AX.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$IsDesktopAnchor@AA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXAA_N@Z @ 0x1033ED7A (--$IsDesktopAnchor@AA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QA.c)
 *     ??$TraceDbgMsg@AAY0GB@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GB@$$CBG@Z @ 0x1033F3AF (--$TraceDbgMsg@AAY0GB@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0FE@$$CBGAAPAUHWND__@@@ProjectionManagerTelemetry@@SGXAAY0FE@$$CBGAAPAUHWND__@@@Z @ 0x1033F3EC (--$TraceDbgMsg@AAY0FE@$$CBGAAPAUHWND__@@@ProjectionManagerTelemetry@@SGXAAY0FE@$$CBGAAPAUHWND__@.c)
 *     ??$TraceDbgMsg@AAY0FB@$$CBG@ProjectionManagerTelemetry@@SGXAAY0FB@$$CBG@Z @ 0x1033F5A7 (--$TraceDbgMsg@AAY0FB@$$CBG@ProjectionManagerTelemetry@@SGXAAY0FB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0FL@$$CBG@ProjectionManagerTelemetry@@SGXAAY0FL@$$CBG@Z @ 0x1033F758 (--$TraceDbgMsg@AAY0FL@$$CBG@ProjectionManagerTelemetry@@SGXAAY0FL@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0GI@$$CBGPBG@ProjectionManagerTelemetry@@SGXAAY0GI@$$CBG$$QAPBG@Z @ 0x1033F7CA (--$TraceDbgMsg@AAY0GI@$$CBGPBG@ProjectionManagerTelemetry@@SGXAAY0GI@$$CBG$$QAPBG@Z.c)
 *     ??$TraceDbgMsg@AAY0HE@$$CBGKK@ProjectionManagerTelemetry@@SGXAAY0HE@$$CBG$$QAK1@Z @ 0x1033F8DC (--$TraceDbgMsg@AAY0HE@$$CBGKK@ProjectionManagerTelemetry@@SGXAAY0HE@$$CBG$$QAK1@Z.c)
 *     ??$TraceDbgMsg@AAY0HH@$$CBGPBG@ProjectionManagerTelemetry@@SGXAAY0HH@$$CBG$$QAPBG@Z @ 0x1033F967 (--$TraceDbgMsg@AAY0HH@$$CBGPBG@ProjectionManagerTelemetry@@SGXAAY0HH@$$CBG$$QAPBG@Z.c)
 *     ??$TraceDbgMsg@AAY0IH@$$CBG@ProjectionManagerTelemetry@@SGXAAY0IH@$$CBG@Z @ 0x1033F9DD (--$TraceDbgMsg@AAY0IH@$$CBG@ProjectionManagerTelemetry@@SGXAAY0IH@$$CBG@Z.c)
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWND__@@0@Z @ 0x10341803 (-StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWN.c)
 *     ?_CalculateGlomFlags@CProjectionManager@@AAEJPAUHWND__@@PAPAUIImmersiveApplication@@PAW4GlomFlags@1@@Z @ 0x103423CA (-_CalculateGlomFlags@CProjectionManager@@AAEJPAUHWND__@@PAPAUIImmersiveApplication@@PAW4GlomFlag.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YGJPBG@Z @ 0x103E40A7 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?GetProcessTypeFromWindow@CallerIdentity@@YGJPAUHWND__@@PAW4PROCESS_UICONTEXT@@@Z @ 0x103E4A10 (-GetProcessTypeFromWindow@CallerIdentity@@YGJPAUHWND__@@PAW4PROCESS_UICONTEXT@@@Z.c)
 */

int __thiscall CProjectionManager::_ValidateWindowsForProjectionTask(
        CProjectionManager *this,
        char *a2,
        HWND a3,
        HWND a4,
        struct IImmersiveApplication **a5,
        struct IImmersiveApplication **a6,
        HWND *a7,
        HWND *a8)
{
  bool v8; // bl
  int v9; // ecx
  int ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground; // edi
  CallerIdentity::ApiPolicyChecker *v11; // esi
  char v12; // al
  HWND v13; // ebx
  int v14; // ecx
  HWND *v15; // edx
  unsigned __int16 *v16; // ecx
  CProjectionManager *v17; // esi
  struct IImmersiveApplication *v18; // esi
  volatile signed __int32 *v19; // esi
  _QWORD **v20; // eax
  _QWORD **v21; // eax
  int v23; // [esp+0h] [ebp-12Ch]
  struct IImmersiveApplication *v24; // [esp+0h] [ebp-12Ch]
  CallerIdentity *v25; // [esp+4h] [ebp-128h]
  HWND v26; // [esp+8h] [ebp-124h]
  enum PROCESS_UICONTEXT *v27; // [esp+Ch] [ebp-120h]
  HWND v28; // [esp+24h] [ebp-108h] BYREF
  HWND v29; // [esp+28h] [ebp-104h] BYREF
  unsigned __int16 v30[2]; // [esp+2Ch] [ebp-100h] BYREF
  int v31; // [esp+30h] [ebp-FCh]
  int v32; // [esp+34h] [ebp-F8h]
  HWND v33; // [esp+38h] [ebp-F4h] BYREF
  CProjectionManager *v34; // [esp+3Ch] [ebp-F0h]
  HWND v35; // [esp+40h] [ebp-ECh] BYREF
  struct IImmersiveApplication *v36; // [esp+44h] [ebp-E8h] BYREF
  struct IImmersiveApplication *v37; // [esp+48h] [ebp-E4h]
  struct IImmersiveApplication *v38; // [esp+4Ch] [ebp-E0h] BYREF
  bool v39; // [esp+53h] [ebp-D9h] BYREF
  HWND v40; // [esp+54h] [ebp-D8h] BYREF
  HWND v41; // [esp+58h] [ebp-D4h] BYREF
  void **v42; // [esp+5Ch] [ebp-D0h] BYREF
  char v43[12]; // [esp+60h] [ebp-CCh] BYREF
  int v44; // [esp+6Ch] [ebp-C0h]
  int v45; // [esp+78h] [ebp-B4h]
  GUID v46; // [esp+80h] [ebp-ACh] BYREF
  char v47[104]; // [esp+A0h] [ebp-8Ch] BYREF
  volatile signed __int32 *v48; // [esp+108h] [ebp-24h] BYREF
  volatile signed __int32 **v49; // [esp+114h] [ebp-18h]
  int v50; // [esp+128h] [ebp-4h]

  v34 = this;
  v33 = a3;
  v28 = a3;
  v29 = a4;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v42,
    (int)"_ValidateWindowsForProjectionTaskActivity",
    v23);
  v42 = &ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::StartActivity(
    (ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity *)&v42,
    a2,
    a3,
    a4);
  *a5 = 0;
  v8 = 0;
  v36 = 0;
  *a6 = 0;
  v41 = 0;
  v35 = 0;
  *a7 = 0;
  *a8 = 0;
  v37 = 0;
  v38 = 0;
  if ( CallerIdentity::GetProcessTypeFromWindow(v25, v26, v27) >= 0 )
    v8 = v40 != (HWND)1;
  v39 = v8;
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::IsDesktopAnchor<bool &>(&v42, &v39);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v36);
  ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CProjectionManager::_CalculateGlomFlags(
                                                                      v34,
                                                                      a3,
                                                                      &v36,
                                                                      (enum CProjectionManager::GlomFlags *)&v41);
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
      L"Projection validation - target window 0x%p not found; returning failure",
      &v28);
LABEL_5:
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    goto LABEL_40;
  }
  if ( v8 )
  {
    v11 = v37;
  }
  else
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v38);
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CProjectionManager::_CalculateGlomFlags(
                                                                        v34,
                                                                        a4,
                                                                        &v38,
                                                                        (enum CProjectionManager::GlomFlags *)&v35);
    if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
    {
      v11 = v38;
      v37 = v38;
      goto LABEL_13;
    }
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
      L"Projection validation - anchor window 0x%p not found; returning failure",
      &v29);
    v11 = v38;
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    v37 = v38;
  }
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
    goto LABEL_40;
  if ( v8 )
  {
    v13 = v35;
    goto LABEL_30;
  }
LABEL_13:
  v12 = (char)v41;
  v13 = v35;
  if ( ((unsigned __int8)v41 & 4) != 0 || ((unsigned __int8)v35 & 4) != 0 )
  {
    if ( ((unsigned __int8)v35 & 1) == 0 )
    {
      v15 = &v29;
      v16 = L"Projection validation - anchor window 0x%p not presented in glom; returning failure";
LABEL_22:
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(v16, v15);
      goto LABEL_5;
    }
    if ( a2 )
      goto LABEL_31;
    v24 = v11;
    v17 = v34;
    if ( CProjectingAppList::IsProjectedView((RTL_SRWLOCK *)v34 + 26, v24) )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[91]>();
      goto LABEL_5;
    }
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, struct IImmersiveApplication *, HWND *))(**((_DWORD **)v17 + 37) + 20))(
           *(_DWORD *)(**((_DWORD **)v17 + 37) + 20),
           *((_DWORD *)v17 + 37),
           v37,
           &v40) >= 0
      && v40 == v33 )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[81]>();
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    }
  }
  else
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[135]>();
    *(_DWORD *)v30 = 0;
    v31 = 0;
    v32 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v30);
    v31 = -1;
    v32 = -1;
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v11 + 16))(*(_DWORD *)(*(_DWORD *)v11 + 16));
    if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
    {
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                                                                          v11,
                                                                          v30);
      v40 = *(HWND *)v30;
      if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[119],unsigned short const *>(v14, &v40);
        ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
      }
      else
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[104],unsigned short const *>(v14, &v40);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v30);
  }
LABEL_30:
  v12 = (char)v41;
LABEL_31:
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
  {
    v18 = v36;
    if ( a2 && a2 != (char *)3 )
    {
      if ( (v12 & 1) == 0 )
      {
        v15 = &v28;
        v16 = L"Projection validation - target window 0x%p not presented in glom; returning failure";
        goto LABEL_22;
      }
      if ( !CProjectingAppList::IsProjectedView((RTL_SRWLOCK *)v34 + 26, v36) )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"Projection validation - target window is n"
                                                                               "ot a projected window; returning failure");
        ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
      }
    }
    if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
    {
      v40 = v41;
      v33 = v13;
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[116],unsigned long,unsigned long>(v9, &v40, &v33);
      v36 = 0;
      v38 = 0;
      *a5 = v18;
      *a6 = v37;
      *a7 = v41;
      *a8 = v13;
    }
  }
LABEL_40:
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v42,
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v38);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v36);
  v42 = &ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v42);
  if ( v49 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v49, 0xFFFFFFFF) )
    {
      v19 = (volatile signed __int32 *)v49;
      if ( v49 )
      {
        v50 = 0;
        wil::details::shared_buffer::reset(v49 + 37);
        v50 = -1;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v19 + 11));
        if ( *((_DWORD *)v19 + 1) == 1 )
        {
          *((_DWORD *)v19 + 1) = 2;
          v20 = (_QWORD **)wil::details::static_lazy<ProjectionManagerLogging>::get(_lambda_83d54751217f1f1c6ff553e99559aff4_::_lambda_invoker_cdecl_);
          _tlgWriteActivityAutoStop<35184372088832,5>(v20[1], (const GUID *)(v19 + 3));
        }
        *((_DWORD *)v19 + 1) = 3;
        operator delete((void *)v19);
      }
    }
    v49 = 0;
  }
  v50 = 1;
  wil::details::shared_buffer::reset(&v48);
  v50 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v47);
  if ( v45 == 1 )
  {
    v45 = 2;
    v21 = (_QWORD **)wil::details::static_lazy<ProjectionManagerLogging>::get(_lambda_83d54751217f1f1c6ff553e99559aff4_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(v21[1], &v46);
  }
  v45 = 3;
  if ( v44 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v43);
  return ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground;
}
