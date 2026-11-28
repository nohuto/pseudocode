/*
 * XREFs of _Init_thread_notify @ 0x180114CD0
 * Callers:
 *     _Init_thread_abort @ 0x180114BC0 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x180114BF8 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( !hHandle )
    return ((__int64 (__fastcall *)(void *))__ROR8__(qword_180701538 ^ _security_cookie, _security_cookie & 0x3F))(&unk_180701520);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
