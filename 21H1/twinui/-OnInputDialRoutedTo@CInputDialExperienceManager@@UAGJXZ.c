/*
 * XREFs of ?OnInputDialRoutedTo@CInputDialExperienceManager@@UAGJXZ @ 0x1028FE40
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z @ 0x100CAC50 (-OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AAEXXZ @ 0x1028E93D (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AAEXXZ.c)
 *     ?RefreshInputDialAngleParameters@InputDialMenuStateModel@@QAEJXZ @ 0x102A1F84 (-RefreshInputDialAngleParameters@InputDialMenuStateModel@@QAEJXZ.c)
 */

int __stdcall CInputDialExperienceManager::OnInputDialRoutedTo(InputDialMenuStateModel **this)
{
  void *refreshed; // eax
  unsigned int v3; // [esp+0h] [ebp-Ch]
  const char *v4; // [esp+4h] [ebp-8h]
  int v5; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    116,
    "RoutedTo");
  CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked(this - 3);
  refreshed = (void *)InputDialMenuStateModel::RefreshInputDialAngleParameters(this[62]);
  if ( (int)refreshed < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      refreshed,
      v3,
      v4,
      v5);
  return 0;
}
