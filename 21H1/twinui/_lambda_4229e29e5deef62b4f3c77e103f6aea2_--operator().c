/*
 * XREFs of _lambda_4229e29e5deef62b4f3c77e103f6aea2_::operator() @ 0x10138A08
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4229e29e5deef62b4f3c77e103f6aea2___::Run @ 0x1013A600 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4229e29e5deef62b4f3c77e103f6aea2___--Run.c)
 * Callees:
 *     ?ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z @ 0x100B1054 (-ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$Start@$$V@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@SG?AV01@XZ @ 0x1024E8E0 (--$Start@$$V@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@SG-AV01@XZ.c)
 *     ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAE@XZ @ 0x1024F92A (--1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAE@XZ.c)
 *     ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAEX_N@Z @ 0x10254847 (-Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAEX_N@Z.c)
 */

int __thiscall lambda_4229e29e5deef62b4f3c77e103f6aea2_::operator()(int *this)
{
  void *v2; // eax
  unsigned int v4; // [esp+0h] [ebp-DCh]
  const char *v5; // [esp+4h] [ebp-D8h]
  int v6; // [esp+8h] [ebp-D4h]
  _BYTE v7[200]; // [esp+10h] [ebp-CCh] BYREF
  int v8; // [esp+D8h] [ebp-4h]
  void *retaddr; // [esp+E0h] [ebp+4h]

  PWSExperienceManagerTelemetry::CustomApplicationLaunch::Start<>((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v7);
  v8 = 0;
  v2 = (void *)ActivateApplicationForLaunch(*this, (int)&pszDefault, *this, 0, 0, 0);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v2,
      v4,
      v5,
      v6);
  PWSExperienceManagerTelemetry::CustomApplicationLaunch::Stop(
    (PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v7,
    0);
  PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v7);
  return 0;
}
