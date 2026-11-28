/*
 * XREFs of ?OnViewDestroyed@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10290150
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall CInputDialExperienceManager::OnViewDestroyed(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // ecx
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    4,
    "OnViewDestroyed");
  v3 = *((_DWORD *)this + 54);
  *((_BYTE *)this + 272) = 1;
  v4 = InputDialMenuStateModel::ProcessEvent(v3, 14, 0);
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v4,
      v6,
      v7,
      savedregs);
  return 0;
}
