/*
 * XREFs of WfpAleUninitializeProcessNotification @ 0x1C0141814
 * Callers:
 *     WfpAleInitialize @ 0x1C012E9D8 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012EC58 (WfpAleUninitialize.c)
 * Callees:
 *     WfpExitProcessNotifyRoutine @ 0x1C0141848 (WfpExitProcessNotifyRoutine.c)
 */

__int64 __fastcall WfpAleUninitializeProcessNotification(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  PsSetCreateProcessNotifyRoutineEx2(0LL, CreateProcessNotifyRoutineEx, a3);
  return WfpExitProcessNotifyRoutine(systemProcess);
}
