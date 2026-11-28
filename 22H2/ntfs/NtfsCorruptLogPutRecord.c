/*
 * XREFs of NtfsCorruptLogPutRecord @ 0x1C01FA398
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0162D80 (NtfsCorruptionHandling.c)
 *     NtfsSpotFixCorruption @ 0x1C02027FC (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C0203AD0 (NtfsVerifyCorruption.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002EAC0 (NtfsSetVolumeInformationFlags.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C00660D4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C018FB00 (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C01A18A0 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsCorruptLogWriteRecord @ 0x1C01FAED8 (NtfsCorruptLogWriteRecord.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C01FB5C0 (NtfsUpdateCorruptLogHeader.c)
 */

__int64 __fastcall NtfsCorruptLogPutRecord(__int64 a1, __int64 a2, int a3, int a4, _QWORD *a5, _DWORD *a6)
{
  __int64 v11; // rdi
  __int64 v12; // r14
  __int64 v13; // r14
  int v14; // ecx
  unsigned int updated; // ebx
  int v16; // eax
  __int64 v17; // r8
  int v18; // eax
  int v19; // eax
  unsigned int v20; // [rsp+34h] [rbp-44h]
  _QWORD v21[3]; // [rsp+38h] [rbp-40h] BYREF

  v21[0] = 0LL;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4396216LL);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  v21[1] = v11;
  v12 = 7112LL;
  if ( a2 != *(_QWORD *)(v11 + 176) )
    v12 = 7184LL;
  v13 = v11 + v12;
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 6848), 1u);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
    if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
    {
      updated = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4396253LL);
      goto LABEL_46;
    }
    v16 = NtfsCorruptLogWriteRecord(v14, a2, a3, a4, v13, (__int64)v21);
    v20 = v16;
    if ( v16 < 0 )
    {
      if ( v16 == -1073739767 )
      {
        if ( a2 == *(_QWORD *)(v11 + 176) )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"$Verify size overflow\"");
        else
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"$Corrupt size overflow\"");
      }
      if ( NtfsStatusDebugFlags )
      {
        updated = v20;
        if ( v20 >= 0xFFFFFFED || v20 == -1073741802 || v20 + 2147483643 <= 1 || v20 == -1073741608 )
          goto LABEL_46;
        v17 = 4396284LL;
        goto LABEL_26;
      }
      goto LABEL_34;
    }
    updated = NtfsUpdateCorruptLogHeader(a1, a2, v13, (unsigned int)v21, *(_DWORD *)(v13 + 32) + 1);
    v20 = updated;
    if ( (updated & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        if ( updated >= 0xFFFFFFED || updated == -1073741802 || updated + 2147483643 <= 1 || updated == -1073741608 )
          goto LABEL_46;
        v17 = 4396301LL;
LABEL_26:
        NtfsStatusTraceAndDebugInternal(0LL, updated, v17);
LABEL_46:
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
        ExReleaseResourceLite((PERESOURCE)(v11 + 6848));
        return updated;
      }
LABEL_34:
      updated = v20;
      goto LABEL_46;
    }
    if ( a5 )
      *a5 = *(_QWORD *)(v13 + 48);
    if ( a6 )
      *a6 = *(_DWORD *)(v11 + 7096);
    NtfsUpdateCorruptLogBytesUsed(v11, a2 != *(_QWORD *)(v11 + 176));
    if ( !*(_DWORD *)(v13 + 32) )
      goto LABEL_46;
    v18 = *(_DWORD *)(v11 + 6956);
    if ( a2 == *(_QWORD *)(v11 + 176) )
    {
      v19 = v18 | 8;
      *(_DWORD *)(v11 + 6956) = v19;
      if ( (v19 & 7) == 0 )
      {
LABEL_45:
        NtfsUpdateProjectedCorruptionState(a1, v11);
        NtfsSetVolumeInformationFlags(a1, v11, 0, 0, 0, 0LL);
        goto LABEL_46;
      }
    }
    else
    {
      v19 = v18 | 2;
      *(_DWORD *)(v11 + 6956) = v19;
    }
    *(_DWORD *)(v11 + 6956) = v19 | 0x10;
    goto LABEL_45;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4396230LL);
  return 3221225634LL;
}
