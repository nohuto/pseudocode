/*
 * XREFs of NtfsGetObjectIdExtendedInfo @ 0x1C0104568
 * Callers:
 *     NtfsRemoveLink @ 0x1C0100574 (NtfsRemoveLink.c)
 *     NtfsGetObjectIdInternal @ 0x1C0104404 (NtfsGetObjectIdInternal.c)
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C01607CC (NtfsQueryFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C0119930 (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsGetObjectIdExtendedInfo(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v10[3]; // [rsp+58h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-48h]
  __int128 v12; // [rsp+78h] [rbp-40h]
  __int128 v13; // [rsp+88h] [rbp-30h]

  v7 = 0;
  v12 = 0LL;
  v13 = 0LL;
  memset(v10, 0, sizeof(v10));
  Bcb = 0LL;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), *(_QWORD *)(a2 + 160), 0);
  if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)v10, 0LL) )
  {
    *(_DWORD *)(a2 + 4700) |= 1u;
    v7 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 3474815LL);
  }
  else
  {
    v8 = *((_QWORD *)&v13 + 1);
    *a4 = *(_OWORD *)(*((_QWORD *)&v13 + 1) + 8LL);
    a4[1] = *(_OWORD *)(v8 + 24);
    a4[2] = *(_OWORD *)(v8 + 40);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v7;
}
