/*
 * XREFs of PciBus_S0Off @ 0x1C001A7E0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_GenericWakePower @ 0x1C00198BC (PciBus_GenericWakePower.c)
 */

__int64 __fastcall PciBus_S0Off(__int64 a1)
{
  PciBus_GenericWakePower(a1, 1);
  return 20LL;
}
