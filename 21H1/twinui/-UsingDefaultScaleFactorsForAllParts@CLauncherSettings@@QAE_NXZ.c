/*
 * XREFs of ?UsingDefaultScaleFactorsForAllParts@CLauncherSettings@@QAE_NXZ @ 0x102B023F
 * Callers:
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CGJPAUHWND__@@ABW4LSAF_FLYOUT_TYPE@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@ABW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAW4LSAF_SELECTION_TYPE@@PAPAG@Z @ 0x102B1C0B (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CGJPAUHWND__@@ABW4LSAF_FLYOUT_TYPE@@ABUtagRECT@@ABW.c)
 * Callees:
 *     <none>
 */

bool __thiscall CLauncherSettings::UsingDefaultScaleFactorsForAllParts(CLauncherSettings *this)
{
  return !dword_1043C9B8 && !dword_1043C9BC;
}
