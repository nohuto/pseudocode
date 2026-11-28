/*
 * XREFs of sub_18013FA20 @ 0x18013FA20
 * Callers:
 *     sub_1804F7010 @ 0x1804F7010 (sub_1804F7010.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18013E50C @ 0x18013E50C (sub_18013E50C.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_11 @ 0x18013F3AC (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_11.c)
 *     sub_18013F890 @ 0x18013F890 (sub_18013F890.c)
 */

__int64 __fastcall sub_18013FA20(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v6[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_18013E50C(v6, a1, a3);
  v6[0] = off_1805CF2E0;
  sub_18013F890(a1, a2);
  std::stringbuf::~stringbuf(v6);
  return a1;
}
