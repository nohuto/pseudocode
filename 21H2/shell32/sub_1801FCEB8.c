/*
 * XREFs of sub_1801FCEB8 @ 0x1801FCEB8
 * Callers:
 *     sub_1801EC270 @ 0x1801EC270 (sub_1801EC270.c)
 *     sub_1801FB050 @ 0x1801FB050 (sub_1801FB050.c)
 *     sub_1802C376C @ 0x1802C376C (sub_1802C376C.c)
 *     sub_180362518 @ 0x180362518 (sub_180362518.c)
 *     sub_1803B3730 @ 0x1803B3730 (sub_1803B3730.c)
 *     sub_1803B3A90 @ 0x1803B3A90 (sub_1803B3A90.c)
 *     sub_1803B54F4 @ 0x1803B54F4 (sub_1803B54F4.c)
 *     sub_1803B6830 @ 0x1803B6830 (sub_1803B6830.c)
 *     sub_1803B81A0 @ 0x1803B81A0 (sub_1803B81A0.c)
 *     sub_1803B96E8 @ 0x1803B96E8 (sub_1803B96E8.c)
 *     sub_1803BA334 @ 0x1803BA334 (sub_1803BA334.c)
 *     sub_1803BAF98 @ 0x1803BAF98 (sub_1803BAF98.c)
 *     sub_1803BB2AC @ 0x1803BB2AC (sub_1803BB2AC.c)
 *     sub_18040B8C0 @ 0x18040B8C0 (sub_18040B8C0.c)
 *     sub_18040D830 @ 0x18040D830 (sub_18040D830.c)
 *     sub_180489908 @ 0x180489908 (sub_180489908.c)
 *     sub_180489B64 @ 0x180489B64 (sub_180489B64.c)
 *     sub_18048A040 @ 0x18048A040 (sub_18048A040.c)
 *     sub_18048B960 @ 0x18048B960 (sub_18048B960.c)
 *     sub_18048C450 @ 0x18048C450 (sub_18048C450.c)
 *     sub_18048C50C @ 0x18048C50C (sub_18048C50C.c)
 *     sub_18048CEEC @ 0x18048CEEC (sub_18048CEEC.c)
 *     sub_18048D140 @ 0x18048D140 (sub_18048D140.c)
 *     sub_18048D2A0 @ 0x18048D2A0 (sub_18048D2A0.c)
 *     sub_18048D5A0 @ 0x18048D5A0 (sub_18048D5A0.c)
 *     sub_18048D890 @ 0x18048D890 (sub_18048D890.c)
 *     sub_18048E480 @ 0x18048E480 (sub_18048E480.c)
 *     sub_18048E650 @ 0x18048E650 (sub_18048E650.c)
 *     sub_18049047C @ 0x18049047C (sub_18049047C.c)
 *     sub_18049167C @ 0x18049167C (sub_18049167C.c)
 *     ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x1804918F4 (--$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z.c)
 *     sub_180491D14 @ 0x180491D14 (sub_180491D14.c)
 *     sub_180492434 @ 0x180492434 (sub_180492434.c)
 *     sub_180584CFC @ 0x180584CFC (sub_180584CFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801FCEB8(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+50h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}
