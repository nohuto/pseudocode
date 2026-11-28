/*
 * XREFs of NtfsGetDiskGeometry @ 0x1C01A06FC
 * Callers:
 *     NtfsInitializeDevice @ 0x1C019EFA4 (NtfsInitializeDevice.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C00FA27C (NtfsDeviceIoControl.c)
 */

char __fastcall NtfsGetDiskGeometry(__int64 a1, _DEVICE_OBJECT *a2, __int64 a3, _QWORD *a4)
{
  char v8; // si
  int SectorSizeInformation; // eax
  int v10; // ebx
  int v11; // eax
  int v12; // ebx
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF

  v8 = 0;
  if ( (unsigned int)NtfsDeviceIoControl(a1, a2, 0x70024u, 0, 0LL, 0, 0LL, 0, 0LL) == -1073741662 )
  {
    IoSetDeviceToVerify(KeGetCurrentThread(), 0LL);
    v8 = 1;
  }
  SectorSizeInformation = FsRtlGetSectorSizeInformation(a2, a3);
  v10 = SectorSizeInformation;
  if ( SectorSizeInformation < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)SectorSizeInformation < 0xFFFFFFED
      && SectorSizeInformation != -1073741802
      && (unsigned int)(SectorSizeInformation + 2147483643) > 1
      && SectorSizeInformation != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)SectorSizeInformation, 4593457LL);
    }
    NtfsRaiseStatusInternal(a1, v10, 0, 0, 4593457LL);
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 96) + 9065LL) ^= (*(_BYTE *)(*(_QWORD *)(a1 + 96) + 9065LL) ^ ~(2
                                                                                            * *(_BYTE *)(*(_QWORD *)(a1 + 96) + 380LL))) & 2;
  *(_BYTE *)(*(_QWORD *)(a1 + 96) + 9065LL) ^= (*(_BYTE *)(*(_QWORD *)(a1 + 96) + 9065LL) ^ ~(2
                                                                                            * *(_BYTE *)(*(_QWORD *)(a1 + 96) + 380LL))) & 4;
  if ( a4 )
  {
    v14 = 0LL;
    v11 = NtfsDeviceIoControl(a1, a2, 0x7405Cu, 2, 0LL, 0, &v14, 8u, 0LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v11 < 0xFFFFFFED
        && v11 != -1073741802
        && (unsigned int)(v11 + 2147483643) > 1
        && v11 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 4593480LL);
      }
      NtfsRaiseStatusInternal(a1, v12, 0, 0, 4593480LL);
    }
    *a4 = v14;
  }
  return v8;
}
