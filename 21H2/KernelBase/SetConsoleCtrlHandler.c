/*
 * XREFs of SetConsoleCtrlHandler @ 0x180075C90
 * Callers:
 *     <none>
 * Callees:
 *     SetCtrlHandler @ 0x180075D38 (SetCtrlHandler.c)
 *     RemoveCtrlHandler @ 0x180075E40 (RemoveCtrlHandler.c)
 */

BOOL __stdcall SetConsoleCtrlHandler(PHANDLER_ROUTINE HandlerRoutine, BOOL Add)
{
  PVOID v4; // rcx
  int v5; // eax
  BOOL v6; // ebx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rax

  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( HandlerRoutine )
  {
    v4 = RtlEncodePointer(HandlerRoutine);
    if ( Add )
      v5 = SetCtrlHandler(v4);
    else
      v5 = RemoveCtrlHandler(v4);
    v6 = v5;
  }
  else
  {
    v6 = 1;
    ProcessParameters = NtCurrentPeb()->ProcessParameters;
    if ( Add )
      NtCurrentPeb()->ProcessParameters->ConsoleFlags = ProcessParameters->ConsoleFlags | 1;
    else
      NtCurrentPeb()->ProcessParameters->ConsoleFlags = ProcessParameters->ConsoleFlags & 0xFFFFFFFE;
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  return v6;
}
