/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802B6C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003F390 (--4-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180052198 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005A694 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QEAAX_N.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18008543C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BE60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C398C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x1802B0EDC (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802B5810 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802B74C8 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802B9554 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4Re.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802BB630 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802BC5BC (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802BC6FC (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall ModalExperienceDialog::HandleChainLinkEventInternal(
        ModalExperienceDialog *this,
        struct IUnknown *a2,
        int a3)
{
  struct IUnknown *v3; // r14
  bool v5; // si
  int v6; // eax
  int v7; // eax
  RTL_SRWLOCK *v8; // rbx
  unsigned __int8 v9; // cl
  __int64 v10; // rdx
  __int64 v11; // rcx
  ModalExperienceManagerTelemetry *v12; // rcx
  char v13; // r14
  __int64 v14; // rbx
  int v15; // eax
  int v16; // eax
  __int64 v17; // r8
  HWND ForegroundWindow; // rax
  unsigned __int64 v19; // rdx
  unsigned __int8 v20; // cl
  int v21; // eax
  int v22; // eax
  void *v23; // rcx
  int v24; // eax
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  ModalExperienceManagerTelemetry *v27; // rcx
  int v28; // r9d
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  int started; // eax
  __int64 v33; // rdx
  unsigned __int64 v34; // rdx
  unsigned __int8 v35; // cl
  int v36; // eax
  __int64 v37; // rcx
  ModalExperienceManagerTelemetry *v38; // rcx
  RTL_SRWLOCK *v39; // rbx
  __int64 v40; // rdx
  unsigned __int64 v41; // rdx
  unsigned __int8 v42; // cl
  ModalExperienceManagerTelemetry *v43; // rcx
  __int64 v44; // rcx
  ModalExperienceManagerTelemetry *v45; // rcx
  __int64 v46; // [rsp+0h] [rbp-C8h] BYREF
  int v47[2]; // [rsp+20h] [rbp-A8h]
  __int64 v48; // [rsp+28h] [rbp-A0h]
  void *v49; // [rsp+30h] [rbp-98h] BYREF
  __int64 v50; // [rsp+38h] [rbp-90h] BYREF
  __int64 v51; // [rsp+40h] [rbp-88h] BYREF
  int v52; // [rsp+48h] [rbp-80h] BYREF
  int v53; // [rsp+4Ch] [rbp-7Ch]
  HWND hWnd; // [rsp+50h] [rbp-78h] BYREF
  __int64 v55; // [rsp+58h] [rbp-70h] BYREF
  __int128 v56; // [rsp+60h] [rbp-68h]
  ModalExperienceDialog *v57; // [rsp+70h] [rbp-58h]
  char v58; // [rsp+78h] [rbp-50h]
  __int64 v59; // [rsp+80h] [rbp-48h]
  RTL_SRWLOCK *v60; // [rsp+88h] [rbp-40h]
  RTL_SRWLOCK *v61; // [rsp+90h] [rbp-38h]
  __int128 v62; // [rsp+A0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  int v65; // [rsp+E8h] [rbp+20h] BYREF

  v59 = -2LL;
  v3 = a2;
  try
  {
    v5 = 1;
    if ( !a3 )
    {
      *((_DWORD *)this + 61) = 1;
      v51 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
      v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v3->QueryInterface)(
             v3,
             &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8,
             &v51);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB92,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v51 + 48LL))(v51, &v65);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB95,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
      v55 = 0LL;
      v8 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
      v60 = v8;
      AcquireSRWLockExclusive(v8);
      v10 = *((_QWORD *)this + 22);
      if ( !v10 )
      {
        if ( ModalExperienceManagerTelemetry::IsEnabled(v9, 0LL) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v11,
            _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(
            v12,
            L"ChainLinkEventTypeInternal::PrevAdded but there is no view around");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB9E,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x8000FFFFLL);
      }
      v13 = *(_BYTE *)(v10 + 93);
      Microsoft::WRL::ComPtr<IPopupWindow>::operator=(&v55, (__int64 *)(v10 + 8));
      if ( v8 )
        ReleaseSRWLockExclusive(v8);
      v50 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
      v14 = v55;
      v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v55 + 32LL))(v55, &v50);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBA8,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v15);
      v16 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v50 + 24LL))(v50, &hWnd);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBAB,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v16);
      if ( v13 )
      {
        ForegroundWindow = GetForegroundWindow();
        v20 = v65;
        if ( ForegroundWindow == (HWND)v65 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 21) + 304LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 21) + 304LL));
          if ( SetForegroundWindow(hWnd) )
          {
            v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
            if ( v21 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0xBBB,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v21);
            v49 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
            if ( *((_QWORD *)this + 35) )
            {
              v22 = Microsoft::WRL::AgileRef::InternalResolve(
                      (ModalExperienceDialog *)((char *)this + 280),
                      &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                      &v49);
              v23 = v49;
            }
            else
            {
              v23 = 0LL;
              v49 = 0LL;
              v22 = -2147024809;
            }
            if ( v22 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0xBBE,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v22);
            *(_QWORD *)&v56 = 2LL;
            *((_QWORD *)&v56 + 1) = hWnd;
            v62 = v56;
            v24 = (*(__int64 (__fastcall **)(void *, __int128 *, char *, int *))(*(_QWORD *)v23 + 24LL))(
                    v23,
                    &v62,
                    (char *)this + 104,
                    &v52);
            if ( v24 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0xBC4,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v24);
            *((_DWORD *)this + 72) = v52;
            ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(L"Start light dismiss", v25);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
LABEL_44:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v55);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
            return;
          }
        }
        if ( ModalExperienceManagerTelemetry::IsEnabled(v20, v19) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v26,
            _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v27, L"Could not set light dismiss window as foreground.");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBCC,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x80070005LL);
      }
      v53 = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::GetImpl'::`2'::impl,
        1u,
        v17);
      v28 = 1;
      if ( (*((_BYTE *)this + 240) & 4) != 0 )
        v28 = 9;
      v53 = v28;
      v29 = *((_QWORD *)this + 21);
      v30 = *(_QWORD *)(v29 + 304);
      v31 = *(_QWORD *)(v29 + 296);
      v48 = v30;
      *(_QWORD *)v47 = v31;
      started = ShellExperienceHelpers::ModalWindowHelper::StartModal((char *)this + 192, hWnd, v65);
      if ( started < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBDE,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)started);
      v57 = this;
      v58 = 1;
      LOBYTE(v33) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
        v33);
      if ( *((_QWORD *)this + 24) || *((_BYTE *)this + 233) )
      {
        v36 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
        v35 = (unsigned __int8)retaddr;
        if ( v36 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xBEE,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v36);
      }
      if ( ModalExperienceManagerTelemetry::IsEnabled(v35, v34) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v37,
          _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(v38, L"Start modal");
      }
      v58 = 0;
      goto LABEL_44;
    }
    if ( a3 == 1 && *((_DWORD *)this + 61) )
    {
      *((_DWORD *)this + 61) = 0;
      LOBYTE(a2) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
        a2);
      v39 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
      v61 = v39;
      AcquireSRWLockShared(v39);
      if ( !(unsigned int)SHIsSameObject(v3, *((struct IUnknown **)this + 31)) )
        v5 = (*((_DWORD *)this + 69) & 8) != 0;
      if ( v39 )
        ReleaseSRWLockShared(v39);
      ShellExperienceHelpers::ModalWindowHelper::StopModal(
        (char *)this + 192,
        v40,
        *(_QWORD *)(*((_QWORD *)this + 21) + 304LL));
      if ( ModalExperienceManagerTelemetry::IsEnabled(v42, v41) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          (__int64)this,
          _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(v43, L"Stop modal");
      }
      if ( v5 )
        ModalExperienceDialog::DismissExperience(this);
    }
  }
  catch ( ... )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled((unsigned __int8)this, (unsigned __int64)&v46) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v44,
        _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v45,
        L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    ModalExperienceDialog::DismissExperience(this);
  }
}
