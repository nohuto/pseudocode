/*
 * XREFs of sub_180019E80 @ 0x180019E80
 * Callers:
 *     sub_1800C8854 @ 0x1800C8854 (sub_1800C8854.c)
 *     sub_1801DD3BC @ 0x1801DD3BC (sub_1801DD3BC.c)
 * Callees:
 *     sub_180019EEC @ 0x180019EEC (sub_180019EEC.c)
 *     sub_18009FF08 @ 0x18009FF08 (sub_18009FF08.c)
 *     sub_1800C9F60 @ 0x1800C9F60 (sub_1800C9F60.c)
 *     sub_1800CA01C @ 0x1800CA01C (sub_1800CA01C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180019E80(__int64 a1)
{
  _BYTE v3[192]; // [rsp+20h] [rbp-D8h] BYREF

  sub_18009FF08(v3);
  sub_1800CA01C(a1, v3);
  sub_1800C9F60(v3);
  return sub_180019EEC(v3);
}
