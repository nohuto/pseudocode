/*
 * XREFs of ?StartToolPreviewDismissTimer@CInputDialExperienceManager@@UAEJXZ @ 0x10291CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 */

int __thiscall CInputDialExperienceManager::StartToolPreviewDismissTimer(PTP_TIMER *this)
{
  _FILETIME pftDueTime; // [esp+4h] [ebp-8h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    167,
    "StartPreviewDismissTimer");
  pftDueTime.dwHighDateTime = -1;
  pftDueTime.dwLowDateTime = -10000000;
  SetThreadpoolTimer(this[53], &pftDueTime, 0, 0);
  return 0;
}
