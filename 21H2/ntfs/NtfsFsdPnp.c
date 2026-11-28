/*
 * XREFs of NtfsFsdPnp @ 0x1C01679E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D270 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsGetVcbFromIrp @ 0x1C000E190 (NtfsGetVcbFromIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0031610 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B484 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonPnp @ 0x1C0167C0C (NtfsCommonPnp.c)
 */

__int64 __fastcall NtfsFsdPnp(__int64 a1, __int64 a2)
{
  int v2; // ebx
  unsigned __int64 v3; // rsi
  __int64 VcbFromIrp; // r8
  __int64 v5; // rdx
  unsigned __int8 v6; // cl
  char v7; // dl
  ULONG_PTR v8; // r14
  _OWORD v10[2]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v11; // [rsp+68h] [rbp-20h]
  __int64 v13; // [rsp+A8h] [rbp+20h] BYREF

  v2 = 0;
  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  v3 = 0LL;
  v13 = 0LL;
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp(a2);
  v6 = *(_BYTE *)(*(_QWORD *)(v5 + 184) + 1LL);
  v7 = 3;
  if ( v6 && (v6 <= 3u || v6 == 23) )
    v7 = 0;
  v8 = NtfsInitializeTopLevelIrp((__int64)v10, v7, VcbFromIrp);
  while ( 1 )
  {
    if ( v2 >= 0 && !v3 )
    {
      NtfsInitializeIrpContextInternal(a2, 1, 1, (unsigned __int64 *)&v13);
      v3 = v13;
      NtfsUpdateIrpContextWithTopLevel(v13, v8);
      goto LABEL_8;
    }
    if ( v2 != -1073741432 )
      break;
    NtfsCheckpointForLogFileFull(v3);
LABEL_8:
    if ( v3 )
      NtfsPreRequestProcessingExtend(v3, v2);
    v2 = NtfsCommonPnp(v3);
  }
  if ( v2 == -1073741608 )
    goto LABEL_8;
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}
