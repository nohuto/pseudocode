/*
 * XREFs of ?OnIdleStateFlagsChanged@CInputDialExperienceManager@@UAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x100A2240
 * Callers:
 *     CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_1577597931c30fb1e88903d26dcf8afc__const___ @ 0x100A8A59 (CEventSource_IImmersiveSessionIdleNotification_--CallSinks__lambda_1577597931c30fb1e88903d26dcf8.c)
 * Callees:
 *     ?HideViewExperience@CInputDialExperienceManager@@UAEJXZ @ 0x100A2300 (-HideViewExperience@CInputDialExperienceManager@@UAEJXZ.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall CInputDialExperienceManager::OnIdleStateFlagsChanged(int a1, int a2)
{
  void *v2; // eax
  int v3; // ecx
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h]
  int v9; // [esp+Ch] [ebp-4h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    87,
    "OnIdleStateFlagsChanged: flags=%d",
    a2);
  v2 = (void *)CInputDialExperienceManager::HideViewExperience((CInputDialExperienceManager *)(a1 + 36));
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v2,
      v6,
      v7,
      v8);
  v3 = *(_DWORD *)(a1 + 240);
  v9 = a2;
  v4 = (void *)InputDialMenuStateModel::ProcessEvent(v3, 21, &v9);
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v4,
      v6,
      v7,
      v8);
  return 0;
}
