/*
 * XREFs of ?CancelToolPreviewDismissTimer@CInputDialExperienceManager@@UAEJXZ @ 0x1028E520
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 */

int __thiscall CInputDialExperienceManager::CancelToolPreviewDismissTimer(PTP_TIMER *this)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    176,
    "CancelPreviewDismissTimer");
  SetThreadpoolTimer(this[53], 0, 0, 0);
  return 0;
}
