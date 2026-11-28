/*
 * XREFs of NtfsFreeReservedBuffer @ 0x1C0024F38
 * Callers:
 *     NtfsNonCachedIo @ 0x1C000C460 (NtfsNonCachedIo.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0013EA0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0024374 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0024E88 (NtfsDeleteMdlAndBuffer.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsFreeReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  if ( a2 == qword_1C0095020 || a2 == qword_1C0095008 || a2 == qword_1C0095050 )
  {
    if ( !--dword_1C0094FC8 )
      _InterlockedExchange64(&qword_1C0094F50, 0LL);
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 5560);
    if ( a2 != *(_QWORD *)(v2 + 128) )
      return 0;
    _InterlockedExchange64((volatile __int64 *)(v2 + 8), 0LL);
  }
  return 1;
}
