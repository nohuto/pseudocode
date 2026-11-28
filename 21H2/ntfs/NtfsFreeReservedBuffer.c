/*
 * XREFs of NtfsFreeReservedBuffer @ 0x1C0025E28
 * Callers:
 *     NtfsNonCachedIo @ 0x1C00152D0 (NtfsNonCachedIo.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C001F340 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0025264 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0025D78 (NtfsDeleteMdlAndBuffer.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsFreeReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  if ( a2 == qword_1C0097620 || a2 == qword_1C0097608 || a2 == qword_1C0097650 )
  {
    if ( !--dword_1C00975C8 )
      _InterlockedExchange64(&qword_1C0097550, 0LL);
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
