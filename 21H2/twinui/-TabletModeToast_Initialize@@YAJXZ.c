/*
 * XREFs of ?TabletModeToast_Initialize@@YAJXZ @ 0x180088860
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18008838C (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012D4E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 TabletModeToast_Initialize(void)
{
  const char *v0; // r9
  DWORD v1; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD ExitCode; // [rsp+40h] [rbp+8h] BYREF
  HANDLE hHandle; // [rsp+48h] [rbp+10h] BYREF

  if ( !SHCreateThreadWithHandle((LPTHREAD_START_ROUTINE)s_RegisterClassObjectThread, 0LL, 0x1000u, 0LL, &hHandle) )
  {
    v3 = 436LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v3,
             (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
             v0);
  }
  WaitForSingleObject(hHandle, 0xFFFFFFFF);
  if ( !GetExitCodeThread(hHandle, &ExitCode) )
  {
    v3 = 439LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v3,
             (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
             v0);
  }
  CloseHandle(hHandle);
  v1 = ExitCode;
  if ( (ExitCode & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B9,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)ExitCode);
  return v1;
}
