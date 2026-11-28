/*
 * XREFs of ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1802B5B7C
 * Callers:
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802BB7E0 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18008508C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BB50 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802B52B8 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802B7344 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4Re.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802BA4EC (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ModalExperienceDialog::OnDismissed(ModalExperienceDialog *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  ModalExperienceManagerTelemetry *v4; // rcx
  unsigned int v5; // edi
  int v6; // eax
  void *v7; // rcx
  RTL_SRWLOCK *v8; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v10; // [rsp+40h] [rbp+8h] BYREF

  if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)this) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v3,
      _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v4, L"ModalExperienceDialog OnDismissed");
  }
  v5 = *((_DWORD *)this + 72);
  if ( v5 )
  {
    *((_DWORD *)this + 72) = 0;
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    if ( *((_QWORD *)this + 35) )
    {
      v6 = Microsoft::WRL::AgileRef::InternalResolve(
             (ModalExperienceDialog *)((char *)this + 280),
             &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
             &v10);
      v7 = v10;
    }
    else
    {
      v7 = 0LL;
      v10 = 0LL;
      v6 = -2147024809;
    }
    if ( v6 >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v7 + 40LL))(v7, v5);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xADF,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  LOBYTE(v2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
    v2);
  if ( *((_QWORD *)this + 33) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 32) + 88LL))(
      *((_QWORD *)this + 32),
      *((_QWORD *)this + 33));
    *((_QWORD *)this + 33) = 0LL;
  }
  v8 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
  v10 = v8;
  AcquireSRWLockExclusive(v8);
  *((_DWORD *)this + 69) |= 8u;
  if ( v8 )
    ReleaseSRWLockExclusive(v8);
  ModalExperienceDialog::RefreshModalState(this);
}
