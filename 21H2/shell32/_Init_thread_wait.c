/*
 * XREFs of _Init_thread_wait @ 0x180114D28
 * Callers:
 *     _Init_thread_header @ 0x180114C60 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  if ( hHandle )
  {
    LeaveCriticalSection(&stru_1807014F8);
    WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
    EnterCriticalSection(&stru_1807014F8);
  }
  else
  {
    ((void (__fastcall *)(void *, _RTL_CRITICAL_SECTION *, _QWORD))__ROR8__(
                                                                     qword_180701530 ^ _security_cookie,
                                                                     _security_cookie & 0x3F))(
      &unk_180701520,
      &stru_1807014F8,
      dwMilliseconds);
  }
}
