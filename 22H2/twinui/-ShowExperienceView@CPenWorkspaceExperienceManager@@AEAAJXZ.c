/*
 * XREFs of ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180215C3C
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180213400 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180215A44 (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0cancellation_token_source@pplx@@QEAA@XZ @ 0x180020A90 (--0cancellation_token_source@pplx@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B050 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180087A70 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z @ 0x180209F48 (--$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager.c)
 *     Concurrency::create_task__lambda_b9eacd92f1a716866d0ac34f213ee72a___ @ 0x18020BA88 (Concurrency--create_task__lambda_b9eacd92f1a716866d0ac34f213ee72a___.c)
 *     Concurrency::create_task__lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x18020BAB8 (Concurrency--create_task__lambda_c6a7bd911fd69d4a446a52b36a580423___.c)
 *     ??$create_task@X@Concurrency@@YA?AV?$task@X@0@AEBV10@@Z @ 0x18020BB34 (--$create_task@X@Concurrency@@YA-AV-$task@X@0@AEBV10@@Z.c)
 *     Concurrency::task_void_::then__lambda_6c564f6ca680034b6e38b5cd8c30837b___ @ 0x18020BB64 (Concurrency--task_void_--then__lambda_6c564f6ca680034b6e38b5cd8c30837b___.c)
 *     ??0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z @ 0x18020CD78 (--0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18020CDF8 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     _lambda_c6a7bd911fd69d4a446a52b36a580423_::__lambda_c6a7bd911fd69d4a446a52b36a580423_ @ 0x18020CE84 (_lambda_c6a7bd911fd69d4a446a52b36a580423_--__lambda_c6a7bd911fd69d4a446a52b36a580423_.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18020DBD4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x180211CFC (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?IsWhiteboardInstalled@CPenWorkspaceExperienceManager@@AEBA_NXZ @ 0x180212118 (-IsWhiteboardInstalled@CPenWorkspaceExperienceManager@@AEBA_NXZ.c)
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x1802152E0 (-ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180215548 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x180217390 (-_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18021A470 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022E93C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall CPenWorkspaceExperienceManager::ShowExperienceView(pplx::details::_CancellationTokenState **this)
{
  _DWORD *v2; // rcx
  CPenWorkspaceExperienceManager *v3; // rcx
  __int64 v4; // r8
  int v5; // eax
  CPenWorkspaceExperienceManager *v6; // rcx
  __int64 v7; // r8
  Concurrency::task_options *v8; // rax
  __int64 v9; // rdx
  __int64 *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  pplx::details::_RefCounterBase **v14; // rbx
  pplx::cancellation_token_source *v15; // rdi
  pplx::details::_RefCounterBase *v16; // rbx
  volatile signed __int32 *v17; // rdi
  Concurrency::task_options *v18; // r15
  __int64 *v19; // rax
  __int64 *v20; // r15
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  pplx::details::_RefCounterBase *v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v23; // [rsp+48h] [rbp-B8h] BYREF
  pplx::details::_RefCounterBase *v24; // [rsp+50h] [rbp-B0h] BYREF
  pplx::details::_CancellationTokenState ***v25; // [rsp+58h] [rbp-A8h]
  pplx::details::_CancellationTokenState **v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27[2]; // [rsp+68h] [rbp-98h] BYREF
  pplx::details::_CancellationTokenState **v28; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29[3]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+98h] [rbp-68h] BYREF
  std::_Ref_count_base *v31; // [rsp+A0h] [rbp-60h]
  signed __int32 v32; // [rsp+A8h] [rbp-58h] BYREF
  std::_Ref_count_base *v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h] BYREF
  std::_Ref_count_base *v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h] BYREF
  std::_Ref_count_base *v37; // [rsp+D0h] [rbp-30h]
  _BYTE v38[40]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v39[40]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v40[40]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v41[32]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v29[2] = -2LL;
  v2 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)this,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804E26AE,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v41);
  `anonymous namespace'::g_keyboardHook = SetWindowsHookExW(
                                            13,
                                            (HOOKPROC)CPenWorkspaceExperienceManager::PWSManagerLowLevelHook,
                                            0LL,
                                            0);
  `anonymous namespace'::g_mouseHook = SetWindowsHookExW(
                                         14,
                                         (HOOKPROC)CPenWorkspaceExperienceManager::PWSManagerLowLevelMouseHook,
                                         0LL,
                                         0);
  if ( CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v5 = CPenWorkspaceExperienceManager::ReportPenWorkspaceAboveLock(v3, 1u);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x38A,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v4);
  if ( CPenWorkspaceExperienceManager::IsWhiteboardInstalled(v6) )
  {
    v8 = Concurrency::task_options::task_options((Concurrency::task_options *)v39);
    LOBYTE(v9) = 0;
    Concurrency::create_task__lambda_b9eacd92f1a716866d0ac34f213ee72a___(&v30, v9, (__int64)v8);
    Concurrency::task_options::~task_options((Concurrency::task_options *)v39);
    if ( v31 )
      std::_Ref_count_base::_Decref(v31);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v7);
  if ( *((_BYTE *)this + 644) )
  {
    v21 = 0LL;
    v23 = &v21;
    v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v23);
    v11 = Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((__int64)this, v10);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x397,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
      return v12;
    }
    v14 = this + 81;
    pplx::details::_CancellationTokenState::_Cancel(this[81]);
    v15 = pplx::cancellation_token_source::cancellation_token_source((pplx::cancellation_token_source *)&v24);
    if ( this + 81 != (pplx::details::_CancellationTokenState **)v15 )
    {
      if ( *v14 )
        pplx::details::_RefCounterBase::_Release(*v14);
      *v14 = 0LL;
      *v14 = *(pplx::details::_RefCounterBase **)v15;
      *(_QWORD *)v15 = 0LL;
    }
    if ( v24 )
      pplx::details::_RefCounterBase::_Release(v24);
    v16 = *v14;
    if ( v16 == (pplx::details::_RefCounterBase *)2 )
      v16 = 0LL;
    v17 = (volatile signed __int32 *)((char *)v16 + 8);
    if ( v16 )
      _InterlockedExchangeAdd(v17, 1u);
    v18 = Concurrency::task_options::task_options((Concurrency::task_options *)v40);
    v25 = &v26;
    v26 = this;
    v27[0] = v21;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v27);
    if ( v16 )
      _InterlockedExchangeAdd(v17, 1u);
    v27[1] = (__int64)v16;
    v19 = Concurrency::create_task__lambda_c6a7bd911fd69d4a446a52b36a580423___(&v36, (__int64)&v26, (__int64)v18);
    v20 = Concurrency::create_task<void>(&v34, v19);
    v25 = (pplx::details::_CancellationTokenState ***)&v22;
    if ( v16 )
      _InterlockedExchangeAdd(v17, 1u);
    v22 = v16;
    Concurrency::task_options::task_options((__int64)v38, &v22);
    v28 = this;
    v29[0] = v21;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v29);
    if ( v16 )
      _InterlockedExchangeAdd(v17, 1u);
    v29[1] = (__int64)v16;
    Concurrency::task_void_::then__lambda_6c564f6ca680034b6e38b5cd8c30837b___(v20, &v32, (int)&v28, (__int64)v38);
    if ( v33 )
      std::_Ref_count_base::_Decref(v33);
    lambda_c6a7bd911fd69d4a446a52b36a580423_::__lambda_c6a7bd911fd69d4a446a52b36a580423_((__int64)&v28);
    Concurrency::task_options::~task_options((Concurrency::task_options *)v38);
    if ( v35 )
      std::_Ref_count_base::_Decref(v35);
    if ( v37 )
      std::_Ref_count_base::_Decref(v37);
    Concurrency::task_options::~task_options((Concurrency::task_options *)v40);
    if ( v16 )
      pplx::details::_RefCounterBase::_Release(v16);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
  }
  return CSingleViewShellExperience::Show(this + 17, 0LL);
}
