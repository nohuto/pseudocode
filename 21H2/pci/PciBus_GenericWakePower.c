/*
 * XREFs of PciBus_GenericWakePower @ 0x1C00198BC
 * Callers:
 *     PciBus_S0Dozing @ 0x1C001A780 (PciBus_S0Dozing.c)
 *     PciBus_S0Off @ 0x1C001A7E0 (PciBus_S0Off.c)
 *     PciBus_SxOn @ 0x1C001AE50 (PciBus_SxOn.c)
 * Callees:
 *     <none>
 */

LONG __fastcall PciBus_GenericWakePower(__int64 a1, char a2)
{
  if ( a2 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x2000uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFDFFFuLL);
  ExInterlockedInsertTailList(
    (PLIST_ENTRY)(*(_QWORD *)(a1 + 136) + 1200LL),
    (PLIST_ENTRY)(a1 + 432),
    (PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
  return KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1408LL), 0, 0);
}
