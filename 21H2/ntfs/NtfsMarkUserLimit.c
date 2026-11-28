/*
 * XREFs of NtfsMarkUserLimit @ 0x1C023B590
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     Feature_859543864__private_IsEnabledDeviceUsage @ 0x1C0035968 (Feature_859543864__private_IsEnabledDeviceUsage.c)
 *     NtfsLogEvent @ 0x1C005F018 (NtfsLogEvent.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C023A814 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C023B4E8 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C0285858 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsMarkUserLimit(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  int Record; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  ULONG v8; // eax
  int v9; // [rsp+20h] [rbp-D8h]
  char v10; // [rsp+40h] [rbp-B8h]
  int v11; // [rsp+44h] [rbp-B4h]
  __int128 v12; // [rsp+48h] [rbp-B0h] BYREF
  __int128 v13; // [rsp+58h] [rbp-A0h]
  __int64 v14; // [rsp+68h] [rbp-90h]
  PVOID v15; // [rsp+70h] [rbp-88h] BYREF
  __int64 v16; // [rsp+78h] [rbp-80h] BYREF
  __int128 v17; // [rsp+80h] [rbp-78h]
  PVOID Bcb; // [rsp+90h] [rbp-68h]
  __int128 v19; // [rsp+98h] [rbp-60h] BYREF
  __int128 v20; // [rsp+A8h] [rbp-50h]

  v15 = (PVOID)a2;
  v14 = *(_QWORD *)(a1 + 96);
  v4 = v14;
  v12 = 0LL;
  v13 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v10 = 0;
  Bcb = 0LL;
  NtfsAcquireSharedVcb(a1, v14, 1);
  if ( (*(_DWORD *)(v14 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2755664LL);
    v11 = -1073741202;
    goto LABEL_17;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v14 + 136), 0);
  v10 = 1;
  LODWORD(v19) = 4;
  *((_QWORD *)&v19 + 1) = a2 + 4;
  *(_QWORD *)&v20 = 0LL;
  Record = NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v14 + 136), (__int64)&v19, (__int64)&v12, (__int64)&v16, a2 + 16);
  v11 = Record;
  if ( (unsigned int)Feature_859543864__private_IsEnabledDeviceUsage() )
  {
    if ( Record < 0
      || (unsigned int)v13 < 0x38
      || 4 * *(unsigned __int8 *)(*((_QWORD *)&v13 + 1) + 49LL) + 56 != (_DWORD)v13
      || !RtlValidSid((PSID)(*((_QWORD *)&v13 + 1) + 48LL)) )
    {
LABEL_16:
      NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 96));
      goto LABEL_17;
    }
  }
  else if ( Record < 0
         || (unsigned int)v13 < 0x38
         || 4 * *(unsigned __int8 *)(*((_QWORD *)&v13 + 1) + 49LL) + 56 != (_DWORD)v13 )
  {
    goto LABEL_16;
  }
  v6 = *((_QWORD *)&v13 + 1);
  *(_OWORD *)(a2 + 56) = **((_OWORD **)&v13 + 1);
  *(_OWORD *)(a2 + 72) = *(_OWORD *)(v6 + 16);
  *(_OWORD *)(a2 + 88) = *(_OWORD *)(v6 + 32);
  v7 = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)(a2 + 72) = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)(a2 + 96) = v7;
  *(_DWORD *)(a2 + 60) |= 2u;
  v8 = RtlLengthSid((PSID)(*((_QWORD *)&v13 + 1) + 48LL));
  if ( NtfsLogEvent(a1, *((unsigned __int16 **)&v13 + 1), v8 + 48, 1, 1074004005, -1073741697) )
  {
    *((_QWORD *)&v12 + 1) = a2 + 4;
    *((_QWORD *)&v13 + 1) = a2 + 56;
    LODWORD(v13) = 48;
    LOBYTE(v9) = 0;
    NtOfsUpdateRecord(a1, *(_QWORD *)(v4 + 136), v9, a2 + 16, (__int64)&v16);
  }
LABEL_17:
  if ( v11 != -1073741608 && v11 != -1073741432 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4632));
    *(_DWORD *)(a2 + 8) &= ~1u;
    NtfsDereferenceQuotaControlBlock(v4, &v15, 1);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4632));
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v10 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL), 0);
  NtfsReleaseVcb(a1, v4);
  if ( v11 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v11 < 0xFFFFFFED
      && v11 != -1073741802
      && (unsigned int)(v11 + 2147483643) > 1
      && v11 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 2755813LL);
    }
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 2755813LL);
  }
}
