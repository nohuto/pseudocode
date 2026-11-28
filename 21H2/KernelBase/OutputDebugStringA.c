/*
 * XREFs of OutputDebugStringA @ 0x1800253C0
 * Callers:
 *     OutputDebugStringW @ 0x1800324B0 (OutputDebugStringW.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x18001B620 (WaitForSingleObjectEx.c)
 *     RaiseException @ 0x180025300 (RaiseException.c)
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     ReleaseMutex @ 0x1800261A0 (ReleaseMutex.c)
 *     OpenFileMappingW @ 0x180027920 (OpenFileMappingW.c)
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     CreateDBWinMutex @ 0x18005EC2C (CreateDBWinMutex.c)
 *     SetEvent @ 0x180060990 (SetEvent.c)
 *     MapViewOfFileExNuma @ 0x180067E50 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x18006B430 (UnmapViewOfFile2.c)
 *     OpenEventA @ 0x180075700 (OpenEventA.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18008EEF0 (__report_rangecheckfailure.c)
 *     DbgPrint_0 @ 0x18008F1D4 (DbgPrint_0.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 */

void __stdcall OutputDebugStringA(LPCSTR lpOutputString)
{
  LPCSTR v1; // rdx
  __int64 v2; // rax
  ULONG_PTR Arguments[3]; // [rsp+88h] [rbp-250h] BYREF

  v1 = pszBase;
  if ( lpOutputString )
    v1 = lpOutputString;
  v2 = -1LL;
  do
    ++v2;
  while ( v1[v2] );
  Arguments[0] = v2 + 1;
  Arguments[1] = (ULONG_PTR)v1;
  RaiseException(0x40010006u, 0, 2u, Arguments);
}
