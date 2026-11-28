/*
 * XREFs of PciBus_S0Dozing @ 0x1C001A780
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_GenericWakePower @ 0x1C00198BC (PciBus_GenericWakePower.c)
 */

__int64 __fastcall PciBus_S0Dozing(__int64 a1)
{
  PciBus_GenericWakePower(a1, 0);
  return 20LL;
}
