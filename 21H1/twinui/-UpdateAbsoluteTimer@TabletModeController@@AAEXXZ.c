/*
 * XREFs of ?UpdateAbsoluteTimer@TabletModeController@@AAEXXZ @ 0x10106A4D
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QAEJXZ @ 0x10106759 (-RuntimeClassInitialize@TabletModeController@@QAEJXZ.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x103B5AB0 (-s_TelemetryTimerCallback@TabletModeController@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall TabletModeController::UpdateAbsoluteTimer(PTP_TIMER *this)
{
  _FILETIME pftDueTime; // [esp+4h] [ebp-10h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+Ch] [ebp-8h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  pftDueTime = (_FILETIME)(*(_QWORD *)&SystemTimeAsFileTime + 36000000000LL);
  SetThreadpoolTimer(this[111], &pftDueTime, 0x36EE80u, 0xEA60u);
}
