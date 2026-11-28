/*
 * XREFs of ?InputHostShowing@CInputDialExperienceManager@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x10140340
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@@Z @ 0x100AEDBC (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CInputDialExperienceManager::InputHostShowing(int a1, int a2, int a3, int a4, int a5, int a6)
{
  void *v6; // eax
  void *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-8h]
  const char *v10; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    176,
    "HostShowing");
  v6 = (void *)InputDialMenuStateModel::ProcessEvent(*(void **)(a1 + 244), 7);
  v7 = v6;
  if ( (int)v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v6,
      v9,
      v10,
      savedregs);
  return v7;
}
