/*
 * XREFs of RtlAcquireSRWLockExclusive_0 @ 0x18008F141
 * Callers:
 *     _Init_thread_footer @ 0x180090E38 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180090EA4 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl RtlAcquireSRWLockExclusive_0(PRTL_SRWLOCK SRWLock)
{
  RtlAcquireSRWLockExclusive(SRWLock);
}
