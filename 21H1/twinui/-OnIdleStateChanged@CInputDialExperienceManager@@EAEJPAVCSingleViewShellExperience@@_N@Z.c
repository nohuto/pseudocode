/*
 * XREFs of ?OnIdleStateChanged@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@_N@Z @ 0x1028FB20
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 */

int __thiscall CInputDialExperienceManager::OnIdleStateChanged(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        bool a3)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    171,
    &byte_10036687);
  return 0;
}
