/*
 * XREFs of ?DefaultWorkCallback@_Scheduler_Param@details@pplx@@SGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WORK@@@Z @ 0x10140BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __stdcall pplx::details::_Scheduler_Param::DefaultWorkCallback(PTP_CALLBACK_INSTANCE a1, _DWORD *a2, PTP_WORK a3)
{
  ((void (__thiscall *)(_DWORD, _DWORD))*a2)(*a2, a2[1]);
  operator delete(a2);
}
