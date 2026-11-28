/*
 * XREFs of __Init_thread_wait @ 0x6997C79E
 * Callers:
 *     __Init_thread_header @ 0x6997C708 (__Init_thread_header.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __cdecl _Init_thread_wait(DWORD dwMilliseconds)
{
  void (__thiscall *v1)(_DWORD, ULONG_PTR *, _RTL_CRITICAL_SECTION *, DWORD); // ecx

  if ( HIDWORD(stru_69D437BC.SpinCount) )
  {
    LeaveCriticalSection(&stru_69D437BC);
    WaitForSingleObjectEx((HANDLE)HIDWORD(stru_69D437BC.SpinCount), dwMilliseconds, 0);
    EnterCriticalSection(&stru_69D437BC);
  }
  else
  {
    v1 = (void (__thiscall *)(_DWORD, ULONG_PTR *, _RTL_CRITICAL_SECTION *, DWORD))__ROR4__(
                                                                                     dword_69D437DC ^ __security_cookie,
                                                                                     __security_cookie & 0x1F);
    v1(v1, &stru_69D437BC.SpinCount, &stru_69D437BC, dwMilliseconds);
  }
}
