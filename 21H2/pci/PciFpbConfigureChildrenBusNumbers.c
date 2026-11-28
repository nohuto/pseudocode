/*
 * XREFs of PciFpbConfigureChildrenBusNumbers @ 0x1C006599C
 * Callers:
 *     PciProcessBus @ 0x1C004F5B8 (PciProcessBus.c)
 * Callees:
 *     PciPreScanBus @ 0x1C00507F8 (PciPreScanBus.c)
 *     PciFpbpAssignDeviceConfiguredBusNumbers @ 0x1C0066348 (PciFpbpAssignDeviceConfiguredBusNumbers.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C0066590 (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpCommitBusNumbers @ 0x1C0066694 (PciFpbpCommitBusNumbers.c)
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x1C00667E0 (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
 *     PciFpbpConfigureDeviceBusNumbers @ 0x1C0066954 (PciFpbpConfigureDeviceBusNumbers.c)
 *     PciFpbpRequestBusNumbers @ 0x1C0066B10 (PciFpbpRequestBusNumbers.c)
 */

void __fastcall PciFpbConfigureChildrenBusNumbers(__int64 a1)
{
  struct _KEVENT *v1; // rbp
  __int64 v2; // r15
  int v3; // edi
  int v4; // r14d
  int v5; // ebx
  _LIST_ENTRY *i; // rcx
  _LIST_ENTRY *Blink; // rax
  __int64 v9; // r8
  _LIST_ENTRY *j; // rbx
  _LIST_ENTRY *k; // rbx
  _LIST_ENTRY *v12; // rcx
  _LIST_ENTRY *m; // rbx
  _LIST_ENTRY *v14; // rcx
  unsigned int v15; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(struct _KEVENT **)a1;
  v2 = *(_QWORD *)(a1 + 8) + 56LL;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v1[7], Executive, 0, 0, 0LL);
  for ( i = v1[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
  {
    if ( LOBYTE(i[3].Flink) == 1 )
    {
      Blink = i[87].Blink;
      if ( ((unsigned __int16)Blink & 0x100) != 0 )
      {
        ++v5;
        if ( ((unsigned __int8)Blink & 2) == 0 )
        {
          if ( (HIDWORD(i[103].Blink) & 1) != 0 )
            ++v3;
          else
            ++v4;
        }
      }
    }
  }
  KeSetEvent(v1 + 7, 0, 0);
  KeLeaveCriticalRegion();
  if ( v5 && v4 + v3 == v5 )
    PciPreScanBus((__int64)v1, 0);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v1[7], Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 8) + 168LL), Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(v2 + 8), Executive, 0, 0, 0LL);
  LOBYTE(v9) = 1;
  PciFpbpClearBusNumberDecodeUpstream(a1, 0LL, v9);
  for ( j = v1[6].Header.WaitListHead.Flink; j; j = j[9].Blink )
  {
    if ( LOBYTE(j[3].Flink) == 1 && ((__int64)j[87].Blink & 0x102) == 0x102LL )
      PciFpbpAssignDeviceConfiguredBusNumbers(v2, a1, j);
  }
  if ( v4 + v3 )
  {
    if ( v3 )
    {
      for ( k = v1[6].Header.WaitListHead.Flink; k; k = k[9].Blink )
      {
        if ( LOBYTE(k[3].Flink) == 1 )
        {
          v12 = k[87].Blink;
          if ( ((unsigned __int16)v12 & 0x100) != 0
            && (HIDWORD(k[103].Blink) & 1) != 0
            && ((unsigned __int8)v12 & 2) == 0 )
          {
            v15 = 0;
            if ( (int)PciFpbpRequestBusNumbers(v2, 0, 0, 1, (__int64)&v15, 0) >= 0 )
            {
              PciFpbpConfigureDeviceBusNumbers(a1, k, v15, v15);
              _InterlockedOr64((volatile signed __int64 *)&k[87].Blink, 2uLL);
            }
          }
        }
      }
    }
    if ( v4 )
    {
      for ( m = v1[6].Header.WaitListHead.Flink; m; m = m[9].Blink )
      {
        if ( LOBYTE(m[3].Flink) == 1 )
        {
          v14 = m[87].Blink;
          if ( ((unsigned __int16)v14 & 0x100) != 0
            && (HIDWORD(m[103].Blink) & 1) == 0
            && ((unsigned __int8)v14 & 2) == 0 )
          {
            PciFpbpConfigureBestBusNumberRangeForNonFpbBridge(v2, a1, m);
          }
        }
      }
    }
  }
  PciFpbpCommitBusNumbers(*(_QWORD *)(a1 + 8));
  KeSetEvent((PRKEVENT)(v2 + 8), 0, 0);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 168LL), 0, 0);
  KeSetEvent(v1 + 7, 0, 0);
  KeLeaveCriticalRegion();
}
