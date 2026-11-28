/*
 * XREFs of sub_1805A16FC @ 0x1805A16FC
 * Callers:
 *     sub_180028714 @ 0x180028714 (sub_180028714.c)
 *     sub_1805A0C20 @ 0x1805A0C20 (sub_1805A0C20.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1805A16FC(PTP_WAIT pwa)
{
  SetThreadpoolWait(pwa, 0LL, 0LL);
  WaitForThreadpoolWaitCallbacks(pwa, 1);
  CloseThreadpoolWait(pwa);
}
