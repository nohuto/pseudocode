/*
 * XREFs of sub_1801DDB00 @ 0x1801DDB00
 * Callers:
 *     sub_1800C8710 @ 0x1800C8710 (sub_1800C8710.c)
 *     sub_1800C8854 @ 0x1800C8854 (sub_1800C8854.c)
 *     sub_1800C8A10 @ 0x1800C8A10 (sub_1800C8A10.c)
 *     sub_1800C9AB0 @ 0x1800C9AB0 (sub_1800C9AB0.c)
 *     sub_1805A07F0 @ 0x1805A07F0 (sub_1805A07F0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801DDB00(PTP_TIMER pti)
{
  SetThreadpoolTimer(pti, 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(pti, 1);
  CloseThreadpoolTimer(pti);
}
