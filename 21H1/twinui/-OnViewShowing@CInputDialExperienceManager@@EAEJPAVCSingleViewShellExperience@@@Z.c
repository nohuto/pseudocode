/*
 * XREFs of ?OnViewShowing@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102905E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 */

int __thiscall CInputDialExperienceManager::OnViewShowing(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    161,
    "OnShowing");
  return 0;
}
