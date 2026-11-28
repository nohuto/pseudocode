/*
 * XREFs of ?OnIdleStateChanged@CInputDialExperienceManager@@UAGJH@Z @ 0x100A22B0
 * Callers:
 *     CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_e3e9fe5b0d84066d3ab5aab1e8d7523d__const___ @ 0x100A216B (CEventSource_IImmersiveSessionIdleNotification_--CallSinks__lambda_e3e9fe5b0d84066d3ab5aab1e8d75.c)
 * Callees:
 *     ?HideViewExperience@CInputDialExperienceManager@@UAEJXZ @ 0x100A2300 (-HideViewExperience@CInputDialExperienceManager@@UAEJXZ.c)
 *     ?AbortMenuShowActivity@InputDialMenuStateModel@@QAEJXZ @ 0x100A232D (-AbortMenuShowActivity@InputDialMenuStateModel@@QAEJXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall CInputDialExperienceManager::OnIdleStateChanged(InputDialMenuStateModel **this, int a2)
{
  void *v2; // eax
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    124,
    "OnIdleStateChanged");
  CInputDialExperienceManager::HideViewExperience((CInputDialExperienceManager *)(this + 9));
  v2 = (void *)InputDialMenuStateModel::AbortMenuShowActivity(this[60]);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v2,
      v4,
      v5,
      savedregs);
  return 0;
}
