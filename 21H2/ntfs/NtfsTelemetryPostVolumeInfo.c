/*
 * XREFs of NtfsTelemetryPostVolumeInfo @ 0x1C002BF38
 * Callers:
 *     NtfsTelemetryMount @ 0x1C01699D0 (NtfsTelemetryMount.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1C025A458 (NtfsTelemetryVolumeSizeChange.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B9EC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 */

void __fastcall NtfsTelemetryPostVolumeInfo(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v4);
  if ( v4 )
  {
    NtfsSetIrpContextVcb(v4, a1);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 280));
    v2 = v4;
    v3 = v4 + 144;
    *(_OWORD *)(v4 + 144) = 0LL;
    *(_OWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)v3 = 0LL;
    *(_QWORD *)(v3 + 16) = NtfsTelemetryVolumeInfoWorkItem;
    *(_QWORD *)(v3 + 24) = v2;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)v3, DelayedWorkQueue);
  }
}
