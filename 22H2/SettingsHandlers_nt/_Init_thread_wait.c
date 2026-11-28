/*
 * XREFs of _Init_thread_wait @ 0x180229978
 * Callers:
 *     _Init_thread_header @ 0x1802298B0 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  if ( hHandle )
  {
    LeaveCriticalSection(&stru_180343A78);
    WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
    EnterCriticalSection(&stru_180343A78);
  }
  else
  {
    ((void (__fastcall *)(void *, _RTL_CRITICAL_SECTION *, _QWORD))__ROR8__(
                                                                     qword_180343AB0 ^ _security_cookie,
                                                                     _security_cookie & 0x3F))(
      &unk_180343AA0,
      &stru_180343A78,
      dwMilliseconds);
  }
}
