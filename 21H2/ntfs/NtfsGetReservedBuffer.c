/*
 * XREFs of NtfsGetReservedBuffer @ 0x1C0025CB8
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C0003F30 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0025AF8 (NtfsCreateMdlAndBuffer.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C0046448 (NtfsBlockOnReservedBuffer.c)
 * Callees:
 *     NtfsAcquireReservedBufferThread @ 0x1C0025D50 (NtfsAcquireReservedBufferThread.c)
 */

__int64 *__fastcall NtfsGetReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int16 v4; // r8
  int v5; // r10d
  __int64 *result; // rax
  __int64 v7; // r9

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 5560LL);
  if ( *(struct _KTHREAD **)(v3 + 8) != KeGetCurrentThread() )
  {
    if ( (_WORD)a2 == 1 )
    {
      if ( (unsigned __int8)NtfsAcquireReservedBufferThread(v3, a2, 1LL, a1) )
        return (__int64 *)(*(_QWORD *)(*(_QWORD *)(v7 + 96) + 5560LL) + 128LL);
    }
    else if ( (unsigned __int8)NtfsAcquireReservedBufferThread(&dword_1C0097548, a2, (unsigned __int16)a2, a1) )
    {
      if ( v4 == 3 )
      {
        result = &qword_1C0097620;
        goto LABEL_7;
      }
      if ( !dword_1C00975C8 )
      {
        result = &qword_1C0097608;
LABEL_7:
        dword_1C00975C8 += v5;
        return result;
      }
      if ( dword_1C00975C8 == v5 )
      {
        result = &qword_1C0097650;
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
