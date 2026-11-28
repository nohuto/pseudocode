/*
 * XREFs of sub_1805AC378 @ 0x1805AC378
 * Callers:
 *     sub_18058B910 @ 0x18058B910 (sub_18058B910.c)
 *     sub_18058B9A4 @ 0x18058B9A4 (sub_18058B9A4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool sub_1805AC378()
{
  BOOLEAN (*RtlDllShutdownInProgress)(void); // rax
  char v1; // bl
  HMODULE ModuleHandleW; // rax

  RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_1807068C0;
  v1 = 0;
  if ( qword_1807068C0 )
    return RtlDllShutdownInProgress() != 0;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlDllShutdownInProgress");
    qword_1807068C0 = (__int64)RtlDllShutdownInProgress;
  }
  else
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_1807068C0;
  }
  if ( RtlDllShutdownInProgress )
    return RtlDllShutdownInProgress() != 0;
  return v1;
}
