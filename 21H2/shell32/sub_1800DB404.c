/*
 * XREFs of sub_1800DB404 @ 0x1800DB404
 * Callers:
 *     sub_1800DB3E0 @ 0x1800DB3E0 (sub_1800DB3E0.c)
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 *     sub_1800E3088 @ 0x1800E3088 (sub_1800E3088.c)
 *     sub_1800F3FD0 @ 0x1800F3FD0 (sub_1800F3FD0.c)
 *     sub_1800F47BC @ 0x1800F47BC (sub_1800F47BC.c)
 *     sub_1800F4920 @ 0x1800F4920 (sub_1800F4920.c)
 *     sub_180360D10 @ 0x180360D10 (sub_180360D10.c)
 *     sub_180361184 @ 0x180361184 (sub_180361184.c)
 *     sub_1803D72CC @ 0x1803D72CC (sub_1803D72CC.c)
 *     sub_18055B404 @ 0x18055B404 (sub_18055B404.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800DB404(const WCHAR *a1)
{
  PARSEDURLW ppu; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 && (ppu.cbSize = 40, ParseURLW(a1, &ppu) >= 0) )
    return ppu.nScheme;
  else
    return 0xFFFFFFFFLL;
}
