/*
 * XREFs of ExpressBridgeEnableCommonClockConfiguration @ 0x1C005F398
 * Callers:
 *     PciProcessBus @ 0x1C004F5B8 (PciProcessBus.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A590 (PciReadSlotConfig.c)
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     PciWriteSlotConfig @ 0x1C000DB30 (PciWriteSlotConfig.c)
 *     ExpressBridgeRetrainLink @ 0x1C0016BF0 (ExpressBridgeRetrainLink.c)
 */

__int64 __fastcall ExpressBridgeEnableCommonClockConfiguration(__int64 a1, __int64 a2)
{
  struct _KEVENT *Flink; // rsi
  struct _KEVENT *v5; // rdi
  _LIST_ENTRY *v6; // rax
  _LIST_ENTRY *Blink; // rdx
  unsigned __int8 *p_Blink; // rdx

  Flink = **(struct _KEVENT ***)(a1 + 8);
  KeEnterCriticalRegion();
  v5 = Flink + 7;
  KeWaitForSingleObject(&Flink[7], Executive, 0, 0, 0LL);
  if ( *(_QWORD *)a2 && (*(_WORD *)(a2 + 16) & 0x1000) != 0 && (*(_WORD *)(*(_QWORD *)a2 + 16LL) & 0x1000) != 0 )
  {
    *(_WORD *)(a2 + 8) |= 0x40u;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a2 + 8),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
    while ( 1 )
    {
      Flink = (struct _KEVENT *)Flink[6].Header.WaitListHead.Flink;
      if ( !Flink )
        break;
      v6 = Flink[8].Header.WaitListHead.Flink;
      if ( !v6 )
        goto LABEL_10;
      Blink = v6[4].Blink;
      if ( !Blink )
        goto LABEL_10;
      p_Blink = (unsigned __int8 *)&Blink->Blink;
      *(_WORD *)p_Blink |= 0x40u;
      PciWriteDeviceConfig(
        (__int64)Flink[8].Header.WaitListHead.Flink->Blink,
        p_Blink,
        BYTE4(Flink[8].Header.WaitListHead.Flink->Blink[3].Blink) + 16,
        2u);
    }
    KeSetEvent(v5, 0, 0);
    KeLeaveCriticalRegion();
    ExpressBridgeRetrainLink(a1);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a2 + 12),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 12,
      4u);
    return 0LL;
  }
  else
  {
LABEL_10:
    KeSetEvent(v5, 0, 0);
    KeLeaveCriticalRegion();
    return 3221225659LL;
  }
}
