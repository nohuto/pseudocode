/*
 * XREFs of ?HideViewExperience@CInputDialExperienceManager@@UAEJXZ @ 0x100A2300
 * Callers:
 *     ?OnIdleStateFlagsChanged@CInputDialExperienceManager@@UAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x100A2240 (-OnIdleStateFlagsChanged@CInputDialExperienceManager@@UAGJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?OnIdleStateChanged@CInputDialExperienceManager@@UAGJH@Z @ 0x100A22B0 (-OnIdleStateChanged@CInputDialExperienceManager@@UAGJH@Z.c)
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z @ 0x1009EB31 (-Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 */

int __thiscall CInputDialExperienceManager::HideViewExperience(CInputDialExperienceManager *this)
{
  int v3; // [esp-4h] [ebp-8h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    208,
    "HideView");
  CSingleViewShellExperience::Hide((int)this + 8, v3);
  return 0;
}
