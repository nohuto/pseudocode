/*
 * XREFs of ?OnViewCloaking@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180267A70
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C080 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnViewCloaking(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0xA4u,
    "OnCloaking");
  return 0LL;
}
