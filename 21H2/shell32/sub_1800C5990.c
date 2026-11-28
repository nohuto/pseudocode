/*
 * XREFs of sub_1800C5990 @ 0x1800C5990
 * Callers:
 *     sub_180068C20 @ 0x180068C20 (sub_180068C20.c)
 *     sub_1800788E4 @ 0x1800788E4 (sub_1800788E4.c)
 * Callees:
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x1800BFC9C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_1800C2B80 @ 0x1800C2B80 (sub_1800C2B80.c)
 *     sub_1800C46B0 @ 0x1800C46B0 (sub_1800C46B0.c)
 *     sub_1800C46E8 @ 0x1800C46E8 (sub_1800C46E8.c)
 *     sub_1800C5A2C @ 0x1800C5A2C (sub_1800C5A2C.c)
 *     sub_1800C5D18 @ 0x1800C5D18 (sub_1800C5D18.c)
 *     sub_1800C5DE0 @ 0x1800C5DE0 (sub_1800C5DE0.c)
 *     sub_180451950 @ 0x180451950 (sub_180451950.c)
 *     sub_1804525BC @ 0x1804525BC (sub_1804525BC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C5990(__int64 a1, unsigned int a2, int a3)
{
  __int64 v5; // rbx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  v5 = a1 - 88;
  sub_1800C46E8((__int64)v7, (a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64), 1);
  if ( (unsigned int)sub_1800C2B80(v5) )
  {
    sub_1804525BC(v5);
    sub_1800C5D18(v5);
    sub_180451950(v5, a2);
  }
  else
  {
    sub_1800C5DE0(v5);
    sub_1800C5D18(v5);
    ungetwc_text_mode_nolock(v5, a2, a3 != 0 ? 1 : 3);
  }
  sub_1800C5A2C(v5);
  sub_1800C46B0((__int64)v7);
  return 0LL;
}
