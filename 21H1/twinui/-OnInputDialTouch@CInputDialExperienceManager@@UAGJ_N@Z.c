/*
 * XREFs of ?OnInputDialTouch@CInputDialExperienceManager@@UAGJ_N@Z @ 0x1028FF20
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z @ 0x100CAC50 (-OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AAEXXZ @ 0x1028E93D (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AAEXXZ.c)
 */

int __stdcall CInputDialExperienceManager::OnInputDialTouch(InputDialMenuStateModel **this, bool a2)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    240,
    "OnTouch");
  CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked(this - 3);
  return 0;
}
