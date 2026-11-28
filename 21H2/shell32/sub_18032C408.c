/*
 * XREFs of sub_18032C408 @ 0x18032C408
 * Callers:
 *     sub_180338348 @ 0x180338348 (sub_180338348.c)
 * Callees:
 *     sub_1803319B8 @ 0x1803319B8 (sub_1803319B8.c)
 */

__int64 __fastcall sub_18032C408(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // ebx
  HWND v3; // rdi

  v2 = a2;
  v3 = (HWND)sub_1803319B8(a1);
  SendMessageW(v3, 0x40Au, v2, 0LL);
  return api_ms_win_shlwapi_ie_l1_1_0_165(v3, 4294967280LL, 8LL, 8 * v2);
}
