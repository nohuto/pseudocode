/*
 * XREFs of ?IsProcessShutdownInProgress@@YG_NXZ @ 0x1015230F
 * Callers:
 *     ??1CConditionEvaluator@@UAE@XZ @ 0x103084E4 (--1CConditionEvaluator@@UAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _GetProcAddress@8 @ 0x10126C0E (_GetProcAddress@8.c)
 *     _GetModuleHandleW@4 @ 0x10126C1A (_GetModuleHandleW@4.c)
 */

char __stdcall IsProcessShutdownInProgress()
{
  BOOLEAN (*RtlDllShutdownInProgress)(void); // esi
  char v1; // bl
  HMODULE ModuleHandleW; // eax

  RtlDllShutdownInProgress = (BOOLEAN (*)(void))dword_1043C1EC;
  v1 = 0;
  if ( dword_1043C1EC )
    return ((unsigned __int8 (__thiscall *)(BOOLEAN (*)(void)))RtlDllShutdownInProgress)(RtlDllShutdownInProgress) != 0;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlDllShutdownInProgress");
    dword_1043C1EC = (wil::TraceLoggingProvider *)RtlDllShutdownInProgress;
  }
  else
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))dword_1043C1EC;
  }
  if ( RtlDllShutdownInProgress )
    return ((unsigned __int8 (__thiscall *)(BOOLEAN (*)(void)))RtlDllShutdownInProgress)(RtlDllShutdownInProgress) != 0;
  return v1;
}
