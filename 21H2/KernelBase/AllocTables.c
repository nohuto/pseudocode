/*
 * XREFs of AllocTables @ 0x18004B048
 * Callers:
 *     NlsProcessInitialize @ 0x18004AA2C (NlsProcessInitialize.c)
 * Callees:
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 */

__int64 AllocTables()
{
  memset_0(&TblPtrs, 0, 0xD0uLL);
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
  if ( P )
  {
    qword_1802B9250 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
    if ( qword_1802B9250 )
      return 0LL;
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return 14LL;
}
