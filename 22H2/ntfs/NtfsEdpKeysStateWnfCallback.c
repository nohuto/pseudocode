/*
 * XREFs of NtfsEdpKeysStateWnfCallback @ 0x1C0232BB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0009990 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A6A0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A730 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x1C0016298 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0018488 (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsForEachVcb @ 0x1C010B30C (NtfsForEachVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0154934 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsEdpKeysStateWnfCallback(unsigned __int64 a1, _QWORD *a2)
{
  int v4; // ebx
  ULONG_PTR v5; // r12
  void *v6; // rsp
  __int64 v8; // [rsp-20h] [rbp-2A0h] BYREF
  _BYTE v9[544]; // [rsp+20h] [rbp-260h] BYREF
  unsigned int v10; // [rsp+280h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+288h] [rbp+8h]
  int v12; // [rsp+290h] [rbp+10h] BYREF
  int v13; // [rsp+294h] [rbp+14h] BYREF
  unsigned __int64 v14[3]; // [rsp+298h] [rbp+18h] BYREF
  _OWORD v15[2]; // [rsp+2B0h] [rbp+30h] BYREF
  __int64 v16; // [rsp+2D0h] [rbp+50h]
  __int128 v17; // [rsp+2D8h] [rbp+58h] BYREF

  v14[2] = a1;
  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  v4 = 0;
  BugCheckParameter2 = 0LL;
  v17 = 0LL;
  v12 = 0;
  v13 = 0;
  KeEnterCriticalRegion();
  v5 = NtfsInitializeTopLevelIrp((__int64)v15, 0, 0LL);
  v14[1] = v5;
  do
  {
    if ( *a2 == WNF_EDP_DPL_KEYS_STATE )
    {
      v12 = 16;
      v4 = ExQueryWnfStateData(a1, &v13, &v17, &v12);
      v10 = v4;
      if ( v4 >= 0 )
      {
        if ( v12 == 16 && v13 )
        {
          if ( !DWORD2(v17) )
            dword_1C0094D50 &= ~0x10000000u;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3998180LL);
          v4 = -1073741811;
          v10 = -1073741811;
        }
      }
      else
      {
        v4 = v10;
        if ( NtfsStatusDebugFlags
          && v10 < 0xFFFFFFED
          && v10 != -1073741802
          && v10 + 2147483643 > 1
          && v10 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v10, 3998174LL);
        }
      }
    }
    else if ( *a2 == WNF_EDP_DPL_KEYS_DROPPING )
    {
      if ( BugCheckParameter2 )
      {
        if ( v4 == -1073741432 )
          NtfsCheckpointForLogFileFull(BugCheckParameter2);
      }
      else
      {
        dword_1C0094D50 |= 0x10000000u;
        v6 = alloca(608LL);
        BugCheckParameter2 = (ULONG_PTR)v9;
        v14[0] = (unsigned __int64)v9;
        if ( &v8 != (__int64 *)-64LL )
          memset(v9, 0, 0x1F0uLL);
        v4 = NtfsInitializeIrpContextInternal(0LL, 1, 0, v14);
        if ( !v4 )
          *(_WORD *)(v14[0] + 2) = 600;
        v10 = v4;
        if ( v4 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v4 < 0xFFFFFFED
            && v4 != -1073741802
            && (unsigned int)(v4 + 2147483643) > 1
            && v4 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(BugCheckParameter2, (unsigned int)v4, 3998218LL);
          }
          NtfsRaiseStatusInternal(BugCheckParameter2, v4, 0, 0, 3998218LL);
        }
        NtfsUpdateIrpContextWithTopLevel(BugCheckParameter2, v5);
      }
      if ( BugCheckParameter2 )
        NtfsPreRequestProcessingExtend(BugCheckParameter2, v4);
      v4 = 0;
      v10 = 0;
      NtfsForEachVcb(
        BugCheckParameter2,
        0LL,
        0LL,
        (void (__fastcall *)(__int64, __int64 *, __int64))NtfsEdpClearKeysFromMemoryWorker,
        0LL,
        0,
        0);
      NtfsCleanupIrpContext(BugCheckParameter2, 1);
    }
  }
  while ( v4 == -1073741608 || v4 == -1073741432 );
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}
