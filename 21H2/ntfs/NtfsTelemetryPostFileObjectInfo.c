/*
 * XREFs of NtfsTelemetryPostFileObjectInfo @ 0x1C002A984
 * Callers:
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C001F970 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C0055F40 (NtfsTelemetryPostFileObjectError.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     FsLibTelemetryIoFailureIncrementGlobalCounters @ 0x1C00642AC (FsLibTelemetryIoFailureIncrementGlobalCounters.c)
 */

void __fastcall NtfsTelemetryPostFileObjectInfo(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned __int8 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  char *v9; // r10
  unsigned int v10; // ebx
  __int64 v12; // r13
  _QWORD *v13; // r15
  __int64 v14; // rsi
  int v15; // edi
  _QWORD *v17; // rcx
  bool v18; // al
  void *v19; // r12
  unsigned __int64 v20; // r8
  struct _WORK_QUEUE_ITEM *v21; // r15
  __int64 v22; // rax
  unsigned __int64 v23; // [rsp+58h] [rbp+10h] BYREF

  v9 = *(char **)(a2 + 184);
  v10 = 0;
  v23 = 0LL;
  v12 = a3;
  v13 = (_QWORD *)*((_QWORD *)v9 + 6);
  if ( *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66) && v13 && v13[3] )
  {
    if ( *v9 == 4 || *v9 == 3 )
    {
      v14 = a5;
      if ( !a5 )
        v14 = *((_QWORD *)v9 + 3);
      v15 = a6;
      if ( !a6 )
        v15 = *((_DWORD *)v9 + 2);
      if ( !a3 )
        a4 = *v9;
      v17 = (_QWORD *)(a1 + 9496);
      v18 = !v17 || !*v17 || *(_DWORD *)(a1 + 9536) >= 0x40u;
      if ( v18 || *(int *)(a1 + 9704) > 64 )
      {
        if ( a3 != 1 )
        {
          LOBYTE(v10) = a4 != 3;
          ++v10;
        }
        FsLibTelemetryIoFailureIncrementGlobalCounters(v17, v10);
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 9704));
        v19 = *(void **)(a2 + 152);
        NtfsInitializeIrpContextInternal(a2, 1, 0, &v23);
        if ( v23 )
        {
          ObfReferenceObject(v13);
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 280));
          v20 = v23;
          *(_QWORD *)(v23 + 104) = v13;
          v21 = (struct _WORK_QUEUE_ITEM *)(v20 + 144);
          *(_OWORD *)(v20 + 144) = 0LL;
          *(_OWORD *)(v20 + 160) = 0LL;
          *(_QWORD *)(v20 + 160) = NtfsTelemetryLogFileObjectInfo;
          v22 = a8;
          *(_QWORD *)(v20 + 168) = v20;
          *(_QWORD *)(v20 + 144) = 0LL;
          *(_QWORD *)(v20 + 528) = v22;
          *(_QWORD *)(v20 + 520) = v14;
          *(_QWORD *)(v20 + 544) = a7;
          *(_DWORD *)(v20 + 584) = a9;
          *(_QWORD *)(v20 + 536) = a4 | (unsigned __int64)(unsigned int)(v15 << 8);
          *(_QWORD *)(v20 + 552) = v12;
          *(_QWORD *)(v20 + 576) = v19;
          if ( v19 )
            ObfReferenceObject(v19);
          ExQueueWorkItem(v21, DelayedWorkQueue);
        }
      }
    }
    else
    {
      __int2c();
    }
  }
}
