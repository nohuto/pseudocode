/*
 * XREFs of NtfsFlushLsnStreamsWorker @ 0x1C002CB00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A6A0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A730 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsSetIrpContextVcb @ 0x1C000F064 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002224C (NtfsFlushLsnStreamsReal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 */

LONG __fastcall NtfsFlushLsnStreamsWorker(_QWORD *a1)
{
  ULONG_PTR v2; // rax
  char v3; // al
  __int32 v4; // eax
  LONG result; // eax
  _QWORD *v6; // [rsp+30h] [rbp-2C8h] BYREF
  __int32 v7; // [rsp+38h] [rbp-2C0h]
  _QWORD v8[2]; // [rsp+40h] [rbp-2B8h] BYREF
  _OWORD v9[2]; // [rsp+50h] [rbp-2A8h] BYREF
  __int64 v10; // [rsp+70h] [rbp-288h]
  _QWORD v11[76]; // [rsp+80h] [rbp-278h] BYREF

  v8[1] = a1;
  memset(v9, 0, sizeof(v9));
  v10 = 0LL;
  v8[0] = a1[2];
  v6 = v11;
  memset(v11, 0, 600);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v6) )
    *((_WORD *)v6 + 1) = 600;
  v2 = NtfsInitializeTopLevelIrp((__int64)v9, 1, *a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v11, v2);
  NtfsSetIrpContextVcb((__int64)v11, *a1);
  HIDWORD(v11[1]) &= ~1u;
  v3 = NtfsAcquireSharedVcb(v11, *a1, 0LL);
  HIDWORD(v11[1]) |= 1u;
  if ( v3 )
  {
    v4 = NtfsFlushLsnStreamsReal(
           (__int64)v11,
           *a1,
           *((_BYTE *)a1 + 8),
           *((_BYTE *)a1 + 9),
           *((_BYTE *)a1 + 10),
           (unsigned __int64)v8 & -(__int64)(*((_BYTE *)a1 + 9) != 0));
    v7 = v4;
    if ( v4 )
      _InterlockedExchange((volatile __int32 *)a1 + 7, v4);
    NtfsReleaseVcb((__int64)v11, *a1);
  }
  v11[12] = 0LL;
  LODWORD(v11[2]) &= ~0x100000u;
  NtfsPurgeFileRecordCache((__int64)v11);
  NtfsCleanupIrpContext((__int64)v11, 1);
  result = _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 6, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(a1 + 4), 0, 0);
  return result;
}
