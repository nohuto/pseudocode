/*
 * XREFs of ?TabletModeToast_Initialize@@YGJXZ @ 0x10106AC3
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QAEJXZ @ 0x10106759 (-RuntimeClassInitialize@TabletModeController@@QAEJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

DWORD __usercall TabletModeToast_Initialize@<eax>(unsigned int a1@<esi>)
{
  DWORD v1; // esi
  DWORD ExitCode; // [esp+0h] [ebp-8h] BYREF
  HANDLE pHandle; // [esp+4h] [ebp-4h] BYREF
  const char *savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( !SHCreateThreadWithHandle(s_RegisterClassObjectThread, 0, 0x1000u, 0, &pHandle) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
             (void *)ExitCode,
             (unsigned int)pHandle,
             savedregs);
  WaitForSingleObject(pHandle, 0xFFFFFFFF);
  if ( !GetExitCodeThread(pHandle, &ExitCode) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
             (void *)ExitCode,
             (unsigned int)pHandle,
             savedregs);
  CloseHandle(pHandle);
  v1 = ExitCode;
  if ( (ExitCode & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      422,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (void *)ExitCode,
      a1,
      (const char *)ExitCode,
      (int)pHandle);
  return v1;
}
