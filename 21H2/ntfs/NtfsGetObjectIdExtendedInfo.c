/*
 * XREFs of NtfsGetObjectIdExtendedInfo @ 0x1C013C70C
 * Callers:
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsRemoveLink @ 0x1C0138708 (NtfsRemoveLink.c)
 *     NtfsGetObjectIdInternal @ 0x1C013C55C (NtfsGetObjectIdInternal.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C016521C (NtfsQueryFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsGetObjectIdExtendedInfo(_DWORD *a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rax
  int v11[2]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v12; // [rsp+40h] [rbp-78h]
  __int128 v13; // [rsp+48h] [rbp-70h]
  __int64 v14[3]; // [rsp+58h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-48h]
  __int128 v16; // [rsp+78h] [rbp-40h] BYREF
  __int128 v17; // [rsp+88h] [rbp-30h]

  v7 = 0;
  v11[1] = 0;
  v13 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  memset(v14, 0, sizeof(v14));
  v12 = a3;
  v11[0] = 16;
  *(_QWORD *)&v13 = 0LL;
  Bcb = 0LL;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), *(_QWORD *)(a2 + 160), 0);
  if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)v11, (__int64)&v16, (__int64)v14, 0LL) )
  {
    *(_DWORD *)(a2 + 4700) |= 1u;
    v7 = -1073741772;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v8 = 3474827LL;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, v8);
    goto LABEL_9;
  }
  if ( (_DWORD)v17 != 56 )
  {
    *(_DWORD *)(a2 + 4700) |= 1u;
    v7 = -1073741772;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v8 = 3474839LL;
    goto LABEL_7;
  }
  v9 = *((_QWORD *)&v17 + 1);
  *a4 = *(_OWORD *)(*((_QWORD *)&v17 + 1) + 8LL);
  a4[1] = *(_OWORD *)(v9 + 24);
  a4[2] = *(_OWORD *)(v9 + 40);
LABEL_9:
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v7;
}
