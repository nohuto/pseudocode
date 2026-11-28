/*
 * XREFs of PciBus_RetireChildPowerIrps @ 0x1C000FEB4
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000F8A0 (RootPmeEventDispatcher.c)
 *     PciBus_Remove @ 0x1C0018AD0 (PciBus_Remove.c)
 * Callees:
 *     PciDevice_RetireD0Irp @ 0x1C0001CA0 (PciDevice_RetireD0Irp.c)
 *     PciBus_PowerDereference @ 0x1C0006B00 (PciBus_PowerDereference.c)
 *     PciReadSlotConfig @ 0x1C000A590 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 *     PciDevice_WakeTriggered @ 0x1C001C2B0 (PciDevice_WakeTriggered.c)
 */

__int64 __fastcall PciBus_RetireChildPowerIrps(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdx
  __int64 j; // rbx
  KIRQL v5; // al
  unsigned int i; // ebx
  __int64 v8; // rax
  KIRQL v9; // al
  KSPIN_LOCK *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int16 v14; // [rsp+50h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 144);
  Interval.QuadPart = 0LL;
  v14 = 0;
  if ( v2 )
  {
    v3 = *(_DWORD **)(v2 + 928);
    if ( v3 )
    {
      if ( ((*v3 - 4) & 0xFFFFFFFD) == 0 && (v3[427] & 0x100000) != 0 )
      {
        for ( i = 0; i < 0xA; ++i )
        {
          v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 928LL) + 8LL);
          PciReadSlotConfig(
            *(_QWORD *)(*(_QWORD *)v8 + 104LL),
            *(_DWORD *)(v8 + 8),
            (unsigned __int8 *)&v14,
            *(unsigned __int8 *)(v8 + 925) + 18,
            2u);
          if ( (v14 & 0x2000) != 0 )
            break;
          Interval.QuadPart = -150000LL;
          KeDelayExecutionThread(0, 0, &Interval);
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64))(v2 + 936))(*(_QWORD *)(v2 + 952), 1LL);
      }
    }
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  for ( j = *(_QWORD *)(a1 + 152); j; j = *(_QWORD *)(j + 152) )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(j + 1392));
    v10 = (KSPIN_LOCK *)(j + 1392);
    if ( (*(_DWORD *)(j + 1400) & 0x2000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(j + 1400), 0xFFFFFFFFFDFFFFFFuLL);
      KeReleaseSpinLock(v10, v9);
      PciDevice_RetireD0Irp(j, v11, v12);
    }
    else if ( *(_DWORD *)(j + 1144) == 2 )
    {
      KeReleaseSpinLock(v10, v9);
      LOBYTE(v13) = *(_BYTE *)(a1 + 424);
      PciDevice_WakeTriggered(j, v13, *(unsigned int *)(a1 + 636));
    }
    else
    {
      KeReleaseSpinLock(v10, v9);
      PoFxNotifySurprisePowerOn(*(_QWORD *)(j + 128));
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 576));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFBFFuLL);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 576), v5);
  return PciBus_PowerDereference((volatile signed __int32 *)a1, 8);
}
