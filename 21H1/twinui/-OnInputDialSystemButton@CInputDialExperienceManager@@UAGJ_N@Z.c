/*
 * XREFs of ?OnInputDialSystemButton@CInputDialExperienceManager@@UAGJ_N@Z @ 0x1028FEA0
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z @ 0x100CAC50 (-OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z.c)
 * Callees:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AAEXXZ @ 0x1028E93D (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AAEXXZ.c)
 */

void *__stdcall CInputDialExperienceManager::OnInputDialSystemButton(CInputDialExperienceManager *this, bool a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-10h]
  const char *v6; // [esp+4h] [ebp-Ch]
  int v7; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    3,
    "OnSystemButton: systemButton=%d",
    a2);
  CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked((InputDialMenuStateModel **)this - 3);
  if ( !a2 )
    return 0;
  v2 = InputDialMenuStateModel::ProcessEvent(*((_DWORD *)this + 62), 4, 0);
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1032,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v2,
    v5,
    v6,
    v7);
  return v3;
}
