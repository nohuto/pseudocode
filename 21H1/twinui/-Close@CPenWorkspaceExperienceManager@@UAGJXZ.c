/*
 * XREFs of ?Close@CPenWorkspaceExperienceManager@@UAGJXZ @ 0x102500F0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_53d37047ef202546fb2cc9a45e389c5e___::_ScopeExitFn__lambda_53d37047ef202546fb2cc9a45e389c5e___ @ 0x1024F6A1 (wil--details--ScopeExitFn__lambda_53d37047ef202546fb2cc9a45e389c5e___--_ScopeExitFn__lambda_53d3.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013A4FD (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAEX_NW4Repor.c)
 *     ?cancel@cancellation_token_source@pplx@@QBEXXZ @ 0x1013BFB1 (-cancel@cancellation_token_source@pplx@@QBEXXZ.c)
 */

void *__stdcall CPenWorkspaceExperienceManager::Close(CPenWorkspaceExperienceManager *this)
{
  _DWORD *v1; // eax
  int v2; // ecx
  int v3; // ecx
  void *v4; // eax
  int v5; // ecx
  void *v6; // eax
  int v7; // ecx
  void *v8; // eax
  int v9; // ecx
  void *v10; // eax
  int (__thiscall *v11)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  void *v12; // esi
  int v13; // edx
  int (__thiscall *v15)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  unsigned int v16; // [esp+Ch] [ebp-30h]
  const char *v17; // [esp+10h] [ebp-2Ch]
  int v18[9]; // [esp+14h] [ebp-28h] BYREF
  void *retaddr; // [esp+40h] [ebp+4h]

  v1 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v1 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v1,
      (unsigned __int8 *)dword_100557F4,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v2,
    v2);
  pplx::cancellation_token_source::cancel((pplx::details::_CancellationTokenState **)this + 113);
  v3 = *((_DWORD *)this + 73);
  if ( v3 && *((_DWORD *)this + 74) )
  {
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 20))(
                   *(_DWORD *)(*(_DWORD *)v3 + 20),
                   v3,
                   *((_DWORD *)this + 74));
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v4,
        v16,
        v17,
        v18[0]);
    *((_DWORD *)this + 74) = 0;
  }
  v5 = *((_DWORD *)this + 75);
  if ( v5 )
  {
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5 + 16))(
                   *(_DWORD *)(*(_DWORD *)v5 + 16),
                   v5,
                   *((_DWORD *)this + 76));
    if ( (int)v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v6,
        v16,
        v17,
        v18[0]);
    v7 = *((_DWORD *)this + 75);
    *((_DWORD *)this + 76) = 0;
    v8 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v7 + 16))(
                   *(_DWORD *)(*(_DWORD *)v7 + 16),
                   v7,
                   *((_DWORD *)this + 77));
    if ( (int)v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v8,
        v16,
        v17,
        v18[0]);
    *((_DWORD *)this + 76) = 0;
  }
  v9 = *((_DWORD *)this + 96);
  if ( v9 && *((_DWORD *)this + 97) )
  {
    v10 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v9 + 16))(
                    *(_DWORD *)(*(_DWORD *)v9 + 16),
                    v9,
                    *((_DWORD *)this + 97));
    if ( (int)v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v10,
        v16,
        v17,
        v18[0]);
    *((_DWORD *)this + 97) = 0;
  }
  if ( *(_QWORD *)((char *)this + 428) )
  {
    v11 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 106) + 88);
    v12 = (void *)v11(v11, *((_DWORD *)this + 106), *((_DWORD *)this + 107), *((_DWORD *)this + 108));
    if ( (int)v12 < 0 )
    {
      v13 = 734;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        v13,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v12,
        v16,
        v17,
        v18[0]);
      return v12;
    }
    *((_DWORD *)this + 107) = 0;
    *((_DWORD *)this + 108) = 0;
  }
  if ( *(_QWORD *)((char *)this + 436) )
  {
    v15 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 106) + 96);
    v12 = (void *)v15(v15, *((_DWORD *)this + 106), *((_DWORD *)this + 109), *((_DWORD *)this + 110));
    if ( (int)v12 < 0 )
    {
      v13 = 740;
      goto LABEL_22;
    }
    *((_DWORD *)this + 109) = 0;
    *((_DWORD *)this + 110) = 0;
  }
  `anonymous namespace'::g_pwsExperienceManager = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 8);
  return 0;
}
