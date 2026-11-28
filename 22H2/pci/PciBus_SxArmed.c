/*
 * XREFs of PciBus_SxArmed @ 0x1C0019F40
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_SendDx @ 0x1C00199EC (PciBus_SendDx.c)
 */

__int64 __fastcall PciBus_SxArmed(__int64 a1, __int64 a2)
{
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFEFFuLL);
  PciBus_SendDx((int *)a1, a2);
  return 20LL;
}
