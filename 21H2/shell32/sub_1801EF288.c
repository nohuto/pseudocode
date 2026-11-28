/*
 * XREFs of sub_1801EF288 @ 0x1801EF288
 * Callers:
 *     sub_1801FBD0C @ 0x1801FBD0C (sub_1801FBD0C.c)
 *     sub_1802EEA70 @ 0x1802EEA70 (sub_1802EEA70.c)
 *     sub_18035B704 @ 0x18035B704 (sub_18035B704.c)
 *     sub_18044A29C @ 0x18044A29C (sub_18044A29C.c)
 *     sub_18044B708 @ 0x18044B708 (sub_18044B708.c)
 *     sub_1804C42BC @ 0x1804C42BC (sub_1804C42BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801EF528 @ 0x1801EF528 (sub_1801EF528.c)
 *     sub_1801EF57C @ 0x1801EF57C (sub_1801EF57C.c)
 */

void __fastcall sub_1801EF288(__int64 a1)
{
  _BYTE v2[144]; // [rsp+20h] [rbp-A8h] BYREF

  if ( RegHandle )
  {
    if ( EtwEventEnabled(RegHandle, &stru_18064B870) )
    {
      memset(v2, 0, 0x84uLL);
      sub_1801EF528(v2, a1);
      sub_1801EF57C(&stru_18064B870);
    }
  }
}
