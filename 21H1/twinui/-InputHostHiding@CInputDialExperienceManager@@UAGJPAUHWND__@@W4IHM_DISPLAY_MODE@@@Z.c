/*
 * XREFs of ?InputHostHiding@CInputDialExperienceManager@@UAGJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1028ED90
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 */

int __stdcall CInputDialExperienceManager::InputHostHiding(int a1, int a2, int a3)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    182,
    "HostHiding");
  return 0;
}
