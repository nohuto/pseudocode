/*
 * XREFs of _Init_thread_notify @ 0x18022AEC0
 * Callers:
 *     _Init_thread_abort @ 0x18022ADB0 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x18022ADE8 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( !hHandle )
    return ((__int64 (__fastcall *)(void *))__ROR8__(qword_180345AB8 ^ _security_cookie, _security_cookie & 0x3F))(&unk_180345AA0);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
