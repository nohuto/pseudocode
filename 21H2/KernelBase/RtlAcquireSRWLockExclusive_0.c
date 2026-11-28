/*
 * XREFs of RtlAcquireSRWLockExclusive_0 @ 0x18008F151
 * Callers:
 *     _Init_thread_footer @ 0x180090E48 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180090EB4 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl RtlAcquireSRWLockExclusive_0(PRTL_SRWLOCK SRWLock)
{
  RtlAcquireSRWLockExclusive(SRWLock);
}
