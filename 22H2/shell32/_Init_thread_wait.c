/*
 * XREFs of _Init_thread_wait @ 0x1801149A8
 * Callers:
 *     _Init_thread_header @ 0x1801148E0 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  if ( hHandle )
  {
    LeaveCriticalSection(&stru_1807004D8);
    WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
    EnterCriticalSection(&stru_1807004D8);
  }
  else
  {
    ((void (__fastcall *)(void *, _RTL_CRITICAL_SECTION *, _QWORD))__ROR8__(
                                                                     qword_180700510 ^ _security_cookie,
                                                                     _security_cookie & 0x3F))(
      &unk_180700500,
      &stru_1807004D8,
      dwMilliseconds);
  }
}
