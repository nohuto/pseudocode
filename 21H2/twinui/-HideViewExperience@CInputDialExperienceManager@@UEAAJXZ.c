/*
 * XREFs of ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x18001A780
 * Callers:
 *     ?OnIdleStateFlagsChanged@CInputDialExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180017ED0 (-OnIdleStateFlagsChanged@CInputDialExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z @ 0x18001D1B0 (-OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z.c)
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x1800129B4 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::HideViewExperience(CInputDialExperienceManager *this)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // rdx

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x5D0u,
    "HideView");
  CSingleViewShellExperience::Hide((__int64)this + 16, v2);
  return 0LL;
}
