/*
 * XREFs of ?OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x180267870
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18009DDC0 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C080 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x1802659F0 (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnInputDialTouch(InputDialMenuStateModel **this)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x3F0u,
    "OnTouch");
  CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked(this - 3);
  return 0LL;
}
