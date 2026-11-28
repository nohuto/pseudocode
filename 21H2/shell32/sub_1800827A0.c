/*
 * XREFs of sub_1800827A0 @ 0x1800827A0
 * Callers:
 *     sub_1800034EC @ 0x1800034EC (sub_1800034EC.c)
 *     sub_18002A670 @ 0x18002A670 (sub_18002A670.c)
 *     sub_1800822E8 @ 0x1800822E8 (sub_1800822E8.c)
 *     sub_18008239C @ 0x18008239C (sub_18008239C.c)
 *     sub_1800C1AD0 @ 0x1800C1AD0 (sub_1800C1AD0.c)
 *     sub_1802260CC @ 0x1802260CC (sub_1802260CC.c)
 *     sub_18022701C @ 0x18022701C (sub_18022701C.c)
 *     sub_18028A5D0 @ 0x18028A5D0 (sub_18028A5D0.c)
 *     sub_180290164 @ 0x180290164 (sub_180290164.c)
 *     SHELL32_848 @ 0x1802A9630 (SHELL32_848.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     sub_18009BE90 @ 0x18009BE90 (sub_18009BE90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

int __fastcall sub_1800827A0(unsigned int a1)
{
  int v3[136]; // [rsp+20h] [rbp-238h] BYREF

  memset(v3, 0, sizeof(v3));
  if ( (int)sub_18009BE90(a1, v3) < 0 )
    return -1;
  else
    return Shell_GetCachedImageIndexW((LPCWSTR)&v3[6], v3[5], 0);
}
