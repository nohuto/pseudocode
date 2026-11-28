/*
 * XREFs of _Init_thread_notify @ 0x180229920
 * Callers:
 *     _Init_thread_abort @ 0x180229810 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x180229848 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( !hHandle )
    return ((__int64 (__fastcall *)(void *))__ROR8__(qword_180343AB8 ^ _security_cookie, _security_cookie & 0x3F))(&unk_180343AA0);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
