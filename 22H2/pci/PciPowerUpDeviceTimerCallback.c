/*
 * XREFs of PciPowerUpDeviceTimerCallback @ 0x1C0001E00
 * Callers:
 *     PciDevice_RetireD0Irp @ 0x1C0001CA0 (PciDevice_RetireD0Irp.c)
 * Callees:
 *     PciPowerUpDevice @ 0x1C0002344 (PciPowerUpDevice.c)
 *     PciEnablePme @ 0x1C0002850 (PciEnablePme.c)
 *     PciBus_PowerDereference @ 0x1C0006B00 (PciBus_PowerDereference.c)
 *     PciIsSameDevice @ 0x1C0008BF0 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C00090A0 (PciReadSlotIdData.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C0011378 (WPP_RECORDER_SF_qDD.c)
 *     PcipSurpriseRemoveAndReenumerateSelf @ 0x1C00115B8 (PcipSurpriseRemoveAndReenumerateSelf.c)
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     PciDisablePme @ 0x1C001B5EC (PciDisablePme.c)
 *     PciStallBetweenPmcsrWrites @ 0x1C001B8D8 (PciStallBetweenPmcsrWrites.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDDDd @ 0x1C001BDD8 (WPP_RECORDER_SF_qDDDDDDDDDDDDd.c)
 *     WPP_RECORDER_SF_qDDi @ 0x1C001C04C (WPP_RECORDER_SF_qDDi.c)
 *     WPP_RECORDER_SF_qDDii @ 0x1C001C164 (WPP_RECORDER_SF_qDDii.c)
 */

void __fastcall PciPowerUpDeviceTimerCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  _IRP *v3; // r14
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rax
  char v8; // di
  int v9; // ebx
  int v10; // ebx
  int v11; // r8d
  int v12; // r9d
  int v13; // edx
  int v14; // ebx
  int v15; // r8d
  KIRQL v16; // si
  __int64 v17; // [rsp+B0h] [rbp+Fh] BYREF
  _IRP *v18; // [rsp+B8h] [rbp+17h]
  __int64 v19; // [rsp+C0h] [rbp+1Fh] BYREF
  int v20; // [rsp+C8h] [rbp+27h]
  __int16 v21; // [rsp+CCh] [rbp+2Bh]

  v2 = *(int *)(a2 + 1096);
  v3 = *(_IRP **)(a2 + 1128);
  v17 = 0LL;
  v19 = 0LL;
  v20 = 0;
  v21 = 0;
  v18 = v3;
  v5 = 10 * PciPowerDelayTable[4 * v2 - 4];
  v6 = KeQueryInterruptTimePrecise(&v17);
  v7 = *(_QWORD *)(a2 + 1360);
  if ( v7
    && v6 - v7 < (unsigned __int64)v5
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    WPP_RECORDER_SF_qDDii(
      *(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL),
      (unsigned __int8)*(_DWORD *)(a2 + 32) >> 5,
      *(_DWORD *)(a2 + 32) & 0x1F,
      v6);
  }
  v8 = 0;
  v9 = PciReadSlotIdData(*(_QWORD *)(a2 + 144), *(unsigned int *)(a2 + 32), &v19, v6);
  if ( v9 < 0 || !(unsigned __int8)PciIsSameDevice(a2, &v19) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      WPP_RECORDER_SF_qDDDDDDDDDDDDd(
        *(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL),
        (unsigned __int16)v20,
        BYTE4(v19),
        WORD1(v19));
      v3 = v18;
    }
    v9 = -1073741810;
    if ( *(_DWORD *)(a2 + 1096) != 1 )
      PciBus_PowerDereference(*(_QWORD *)(a2 + 144), 1LL);
    if ( (*(_QWORD *)(a2 + 1400) & 0x8000000000LL) == 0 )
      goto LABEL_40;
    PcipSurpriseRemoveAndReenumerateSelf(a2, 0LL);
    v8 = 1;
  }
  if ( v9 < 0 )
  {
LABEL_39:
    if ( v8 )
    {
LABEL_41:
      *(_QWORD *)(a2 + 1128) = 0LL;
      v3->IoStatus.Status = v9;
      IofCompleteRequest(v3, 0);
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 1400), 0xFFFFFFFFFFFFDFFFuLL);
      if ( (unsigned int)(v2 - 2) <= 1 )
        PciBus_PowerDereference(*(_QWORD *)(a2 + 144), 2LL);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a2 + 160), 0LL, 0x20u);
      return;
    }
LABEL_40:
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 144) + 280LL), BusRelations);
    goto LABEL_41;
  }
  if ( (*(_DWORD *)(a2 + 1400) & 0x2000LL) != 0 )
  {
    PciDisablePme(a2);
    if ( (*(_QWORD *)(a2 + 1424) & 0x8000000000000LL) != 0
      && (unsigned int)PciStallBetweenPmcsrWrites(a2) == -1073741608 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        v10 = *(_DWORD *)(a2 + 32);
        KeQueryInterruptTimePrecise(&v17);
        WPP_RECORDER_SF_qDDi(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL), (unsigned __int8)v10 >> 5, v11, 18);
      }
      if ( (unsigned __int8)ExSetTimer(*(_QWORD *)(a2 + 1120), -100000LL, 0LL, 0LL)
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        v12 = 19;
LABEL_26:
        v13 = *(_DWORD *)(a2 + 32) & 0x1F;
        LOBYTE(v13) = 2;
        WPP_RECORDER_SF_qDD(
          *(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL),
          v13,
          6,
          v12,
          (__int64)&WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids,
          a2,
          *(_BYTE *)(a2 + 32) & 0x1F,
          (*(_DWORD *)(a2 + 32) >> 5) & 7);
        return;
      }
      return;
    }
  }
  v9 = PciPowerUpDevice(a2);
  if ( v9 != -1073741608 )
  {
    *(_QWORD *)(a2 + 1368) = MEMORY[0xFFFFF78000000008];
    if ( v9 >= 0 )
    {
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 1384));
      if ( *(_QWORD *)(a2 + 1136) )
        PciEnablePme(a2);
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 1384), v16);
      goto LABEL_41;
    }
    goto LABEL_39;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v14 = *(_DWORD *)(a2 + 32);
    KeQueryInterruptTimePrecise(&v17);
    WPP_RECORDER_SF_qDDi(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL), (unsigned __int8)v14 >> 5, v15, 20);
  }
  if ( (unsigned __int8)ExSetTimer(*(_QWORD *)(a2 + 1120), -10 * *(_DWORD *)(a2 + 1108), 0LL, 0LL)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v12 = 21;
    goto LABEL_26;
  }
}
