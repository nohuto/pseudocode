/*
 * XREFs of PciBus_CompleteWWPassive @ 0x1C00195F4
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000F8A0 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x1C0002AA4 (PciBus_WakeStateM.c)
 *     PciBus_PowerDereference @ 0x1C0006B00 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C000D0F0 (PciBus_PowerReference.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C00196B0 (PciBus_ConventionalWakeTriggered.c)
 */

void __fastcall PciBus_CompleteWWPassive(__int64 a1, __int64 a2, int a3)
{
  KIRQL v4; // di
  int v5; // r8d
  int v6; // r9d
  char v7; // bl

  if ( *(_DWORD *)(a1 + 288) != 3
    || (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 4) == 0 && (PciSystemWideHackFlags & 0x80u) == 0
    || !*(_QWORD *)(a1 + 144) )
  {
    v4 = KfRaiseIrql(2u);
    v7 = PciBus_PowerReference(a1, 3, v5, v6);
    KeLowerIrql(v4);
    if ( v7 )
    {
      PciBus_ConventionalWakeTriggered(a1);
      PciBus_PowerDereference((volatile signed __int32 *)a1, 3);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x40000uLL);
    }
  }
  PciBus_WakeStateM(a1, 2, a3);
}
