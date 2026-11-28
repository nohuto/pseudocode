/*
 * XREFs of sub_1803FB074 @ 0x1803FB074
 * Callers:
 *     sub_1803FA180 @ 0x1803FA180 (sub_1803FA180.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803FB074(HWND a1, int a2)
{
  SendMessageW(a1, 0x40Au, a2, 0LL);
  return api_ms_win_shlwapi_ie_l1_1_0_165(a1, 4294967280LL, 8LL, a2 != 0 ? 8 : 0);
}
