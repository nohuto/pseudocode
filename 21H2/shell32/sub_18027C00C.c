/*
 * XREFs of sub_18027C00C @ 0x18027C00C
 * Callers:
 *     SHAppBarMessage @ 0x18027C960 (SHAppBarMessage.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18027BE10 @ 0x18027BE10 (sub_18027BE10.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_23 @ 0x18027BF18 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_23.c)
 *     sub_18027BF44 @ 0x18027BF44 (sub_18027BF44.c)
 */

__int64 __fastcall sub_18027C00C(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_18027BE10((__int64)v5, a1, *(_DWORD *)(a1 + 32) != 0);
  v5[0] = off_1805C99B0;
  sub_18027BF44(a1, a2);
  std::stringbuf::~stringbuf(v5);
  return a1;
}
