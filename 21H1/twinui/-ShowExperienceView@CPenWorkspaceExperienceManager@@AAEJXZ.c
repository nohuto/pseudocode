/*
 * XREFs of ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AAEJPBG@Z @ 0x10253D86 (-Show@CPenWorkspaceExperienceManager@@AAEJPBG@Z.c)
 * Callees:
 *     ??0?$ComPtr@UISharedBitmap@@@WRL@Microsoft@@QAE@XZ @ 0x100AD470 (--0-$ComPtr@UISharedBitmap@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1WeakRef@WRL@Microsoft@@QAE@XZ @ 0x100AE4A0 (--1WeakRef@WRL@Microsoft@@QAE@XZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x100F8B23 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YGJPAVCPenWorkspaceExperienceManager@@PAVWeakRef@01@@Z @ 0x10136921 (--$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YGJPAVCPenWorkspaceExperienceManager@.c)
 *     Concurrency::create_task__lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x10137390 (Concurrency--create_task__lambda_47bac0f1c5a0a1e41599d04fa397c19e___.c)
 *     ??$create_task@X@Concurrency@@YG?AV?$task@X@0@ABV10@@Z @ 0x10137474 (--$create_task@X@Concurrency@@YG-AV-$task@X@0@ABV10@@Z.c)
 *     Concurrency::task_void_::then__lambda_98d997a6f192b55911a08a2670c39f46___ @ 0x10137623 (Concurrency--task_void_--then__lambda_98d997a6f192b55911a08a2670c39f46___.c)
 *     _lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46__0 @ 0x101376E1 (_lambda_98d997a6f192b55911a08a2670c39f46_--_lambda_98d997a6f192b55911a08a2670c39f46__0.c)
 *     ??0cancellation_token@pplx@@QAE@ABV01@@Z @ 0x10137E1D (--0cancellation_token@pplx@@QAE@ABV01@@Z.c)
 *     ??0cancellation_token_source@pplx@@QAE@XZ @ 0x10137E3F (--0cancellation_token_source@pplx@@QAE@XZ.c)
 *     ??0task_options@Concurrency@@QAE@Vcancellation_token@pplx@@@Z @ 0x10137F68 (--0task_options@Concurrency@@QAE@Vcancellation_token@pplx@@@Z.c)
 *     ??0task_options@Concurrency@@QAE@XZ @ 0x10137FC6 (--0task_options@Concurrency@@QAE@XZ.c)
 *     _lambda_98d997a6f192b55911a08a2670c39f46_::__lambda_98d997a6f192b55911a08a2670c39f46_ @ 0x10138005 (_lambda_98d997a6f192b55911a08a2670c39f46_--__lambda_98d997a6f192b55911a08a2670c39f46_.c)
 *     ??1?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QAE@XZ @ 0x101384D1 (--1-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@QAE@XZ.c)
 *     ??1cancellation_token@pplx@@QAE@XZ @ 0x101386C0 (--1cancellation_token@pplx@@QAE@XZ.c)
 *     ??1cancellation_token_source@pplx@@QAE@XZ @ 0x10138703 (--1cancellation_token_source@pplx@@QAE@XZ.c)
 *     ??1task_options@Concurrency@@QAE@XZ @ 0x1013876C (--1task_options@Concurrency@@QAE@XZ.c)
 *     ??4cancellation_token_source@pplx@@QAEAAV01@$$QAV01@@Z @ 0x10138810 (--4cancellation_token_source@pplx@@QAEAAV01@$$QAV01@@Z.c)
 *     ?IsWhiteboardInstalled@CPenWorkspaceExperienceManager@@ABE_NXZ @ 0x1013A32A (-IsWhiteboardInstalled@CPenWorkspaceExperienceManager@@ABE_NXZ.c)
 *     ?PrelaunchWhiteboardAppAsync@CPenWorkspaceExperienceManager@@AAE?AV?$task@X@Concurrency@@XZ @ 0x1013A364 (-PrelaunchWhiteboardAppAsync@CPenWorkspaceExperienceManager@@AAE-AV-$task@X@Concurrency@@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013A4FD (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAEX_NW4Repor.c)
 *     ?cancel@cancellation_token_source@pplx@@QBEXXZ @ 0x1013BFB1 (-cancel@cancellation_token_source@pplx@@QBEXXZ.c)
 *     ?get_token@cancellation_token_source@pplx@@QBE?AVcancellation_token@2@XZ @ 0x1013C081 (-get_token@cancellation_token_source@pplx@@QBE-AVcancellation_token@2@XZ.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CG_NXZ @ 0x1025132C (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CG_NXZ.c)
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AAEJH@Z @ 0x102539C8 (-ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AAEJH@Z.c)
 *     ?Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z @ 0x1025D9E7 (-Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z.c)
 */

void *__thiscall CPenWorkspaceExperienceManager::ShowExperienceView(pplx::details::_CancellationTokenState **this)
{
  _DWORD *v2; // eax
  CPenWorkspaceExperienceManager *v3; // ecx
  void *v4; // eax
  CPenWorkspaceExperienceManager *v5; // ecx
  int v6; // ecx
  int *v7; // eax
  void *v8; // eax
  void *v9; // esi
  pplx::details::_RefCounterBase **v11; // eax
  pplx::details::_RefCounterBase *v12; // ecx
  Concurrency::task_options *v13; // esi
  void *task__lambda_47bac0f1c5a0a1e41599d04fa397c19e; // eax
  _DWORD *v15; // esi
  _DWORD *v16; // eax
  _DWORD v17[2]; // [esp-Ch] [ebp-B4h] BYREF
  pplx::details::_RefCounterBase *v18; // [esp-4h] [ebp-ACh] BYREF
  unsigned int v19; // [esp+0h] [ebp-A8h]
  const char *v20; // [esp+4h] [ebp-A4h]
  int v21; // [esp+8h] [ebp-A0h]
  _BYTE v22[20]; // [esp+10h] [ebp-98h] BYREF
  _BYTE v23[20]; // [esp+24h] [ebp-84h] BYREF
  int v24[3]; // [esp+38h] [ebp-70h] BYREF
  _DWORD v25[2]; // [esp+44h] [ebp-64h] BYREF
  _DWORD v26[2]; // [esp+4Ch] [ebp-5Ch] BYREF
  _DWORD v27[2]; // [esp+54h] [ebp-54h] BYREF
  _DWORD v28[2]; // [esp+5Ch] [ebp-4Ch] BYREF
  int *v29; // [esp+64h] [ebp-44h] BYREF
  pplx::cancellation_token *v30; // [esp+68h] [ebp-40h] BYREF
  int v31; // [esp+6Ch] [ebp-3Ch] BYREF
  int v32; // [esp+70h] [ebp-38h] BYREF
  char v33[48]; // [esp+74h] [ebp-34h] BYREF
  int v34; // [esp+A4h] [ebp-4h]
  CPenWorkspaceExperienceManager *retaddr; // [esp+ACh] [ebp+4h]

  v2 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v2,
      (unsigned __int8 *)&word_10055596,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v33);
  `anonymous namespace'::g_keyboardHook = SetWindowsHookExW(
                                            13,
                                            (HOOKPROC)CPenWorkspaceExperienceManager::PWSManagerLowLevelHook,
                                            0,
                                            0);
  `anonymous namespace'::g_mouseHook = SetWindowsHookExW(
                                         14,
                                         (HOOKPROC)CPenWorkspaceExperienceManager::PWSManagerLowLevelMouseHook,
                                         0,
                                         0);
  if ( CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v4 = CPenWorkspaceExperienceManager::ReportPenWorkspaceAboveLock(v3, 1);
    v3 = retaddr;
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v4,
        v19,
        v20,
        v21);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    (int)v3,
    (int)v3);
  if ( CPenWorkspaceExperienceManager::IsWhiteboardInstalled(v5) )
  {
    CPenWorkspaceExperienceManager::PrelaunchWhiteboardAppAsync(v28);
    bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(v28);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v6,
    v6);
  if ( *((_BYTE *)this + 468) )
  {
    Microsoft::WRL::ComPtr<ISharedBitmap>::ComPtr<ISharedBitmap>(&v32);
    v34 = 0;
    v29 = &v32;
    v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v29);
    v8 = (void *)Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((int)this, v7);
    v9 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        919,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v8,
        v19,
        v20,
        v21);
      v34 = -1;
      Microsoft::WRL::WeakRef::~WeakRef(&v32);
      return v9;
    }
    pplx::cancellation_token_source::cancel(this + 118);
    v11 = (pplx::details::_RefCounterBase **)pplx::cancellation_token_source::cancellation_token_source((pplx::cancellation_token_source *)&v30);
    LOBYTE(v34) = 1;
    pplx::cancellation_token_source::operator=(this + 118, v11);
    LOBYTE(v34) = 0;
    pplx::cancellation_token_source::~cancellation_token_source(&v30);
    pplx::cancellation_token_source::get_token((int *)this + 118, &v31);
    v18 = v12;
    LOBYTE(v34) = 2;
    v30 = (pplx::cancellation_token *)&v18;
    pplx::cancellation_token::cancellation_token(
      (pplx::cancellation_token *)&v18,
      (const struct pplx::cancellation_token *)&v31);
    LOBYTE(v34) = 2;
    Concurrency::task_options::task_options((int)v23, v18);
    LOBYTE(v34) = 4;
    v13 = Concurrency::task_options::task_options((Concurrency::task_options *)v22);
    LOBYTE(v34) = 5;
    v30 = (pplx::cancellation_token *)v17;
    lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46__0(
      v17,
      (int)this,
      (struct CMarshaledInterface *)&v32,
      &v31);
    LOBYTE(v34) = 5;
    task__lambda_47bac0f1c5a0a1e41599d04fa397c19e = Concurrency::create_task__lambda_47bac0f1c5a0a1e41599d04fa397c19e___(
                                                      v25,
                                                      (int)v13,
                                                      v17[0],
                                                      v17[1],
                                                      (int)v18);
    LOBYTE(v34) = 7;
    v15 = (_DWORD *)Concurrency::create_task<void>((int)v26, (int)task__lambda_47bac0f1c5a0a1e41599d04fa397c19e);
    LOBYTE(v34) = 8;
    v16 = lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46__0(
            v24,
            (int)this,
            (struct CMarshaledInterface *)&v32,
            &v31);
    LOBYTE(v34) = 9;
    Concurrency::task_void_::then__lambda_98d997a6f192b55911a08a2670c39f46___(v15, (int)v27, (int)v16, (int)v23);
    bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(v27);
    LOBYTE(v34) = 8;
    lambda_98d997a6f192b55911a08a2670c39f46_::__lambda_98d997a6f192b55911a08a2670c39f46_(v24);
    LOBYTE(v34) = 7;
    bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(v26);
    LOBYTE(v34) = 5;
    bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(v25);
    LOBYTE(v34) = 4;
    Concurrency::task_options::~task_options((Concurrency::task_options *)v22);
    LOBYTE(v34) = 2;
    Concurrency::task_options::~task_options((Concurrency::task_options *)v23);
    LOBYTE(v34) = 0;
    pplx::cancellation_token::~cancellation_token((pplx::details::_RefCounterBase **)&v31);
    v34 = -1;
    Microsoft::WRL::WeakRef::~WeakRef(&v32);
  }
  return (void *)CSingleViewShellExperience::Show(this + 20, 0);
}
