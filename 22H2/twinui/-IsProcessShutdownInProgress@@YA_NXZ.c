/*
 * XREFs of ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1803F9D00
 * Callers:
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1802F9BE4 (--1CConditionEvaluator@@UEAA@XZ.c)
 * Callees:
 *     GetProcAddress_0 @ 0x1800B8F1D (GetProcAddress_0.c)
 *     GetModuleHandleW_0 @ 0x1800B8F35 (GetModuleHandleW_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

char IsProcessShutdownInProgress(void)
{
  BOOLEAN (*RtlDllShutdownInProgress)(void); // rax
  char v1; // bl
  HMODULE ModuleHandleW_0; // rax

  RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_1805C3228;
  v1 = 0;
  if ( qword_1805C3228 )
    return RtlDllShutdownInProgress() != 0;
  ModuleHandleW_0 = GetModuleHandleW_0(L"ntdll.dll");
  if ( ModuleHandleW_0 )
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))GetProcAddress_0(ModuleHandleW_0, "RtlDllShutdownInProgress");
    qword_1805C3228 = (__int64)RtlDllShutdownInProgress;
  }
  else
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_1805C3228;
  }
  if ( RtlDllShutdownInProgress )
    return RtlDllShutdownInProgress() != 0;
  return v1;
}
