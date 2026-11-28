/*
 * XREFs of ?OnViewUncloaked@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10290670
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?SetZBand@CInputDialExperienceManager@@AAEJXZ @ 0x10291921 (-SetZBand@CInputDialExperienceManager@@AAEJXZ.c)
 */

int __thiscall CInputDialExperienceManager::OnViewUncloaked(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    129,
    "OnUncloaked");
  CInputDialExperienceManager::SetZBand((CInputDialExperienceManager *)((char *)this - 44));
  return 0;
}
