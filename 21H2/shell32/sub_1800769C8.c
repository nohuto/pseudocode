/*
 * XREFs of sub_1800769C8 @ 0x1800769C8
 * Callers:
 *     sub_18005FB44 @ 0x18005FB44 (sub_18005FB44.c)
 *     sub_1800605D4 @ 0x1800605D4 (sub_1800605D4.c)
 *     sub_180067120 @ 0x180067120 (sub_180067120.c)
 *     sub_180074BD0 @ 0x180074BD0 (sub_180074BD0.c)
 *     sub_180076200 @ 0x180076200 (sub_180076200.c)
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_180083CBC @ 0x180083CBC (sub_180083CBC.c)
 *     sub_1800BE99C @ 0x1800BE99C (sub_1800BE99C.c)
 *     sub_1800CEAFC @ 0x1800CEAFC (sub_1800CEAFC.c)
 *     sub_1800CF564 @ 0x1800CF564 (sub_1800CF564.c)
 *     sub_1801051AC @ 0x1801051AC (sub_1801051AC.c)
 *     sub_180108EC0 @ 0x180108EC0 (sub_180108EC0.c)
 *     sub_18010AB08 @ 0x18010AB08 (sub_18010AB08.c)
 *     sub_180208900 @ 0x180208900 (sub_180208900.c)
 *     sub_18020B020 @ 0x18020B020 (sub_18020B020.c)
 *     sub_18020B450 @ 0x18020B450 (sub_18020B450.c)
 *     sub_18020E400 @ 0x18020E400 (sub_18020E400.c)
 *     sub_18020F420 @ 0x18020F420 (sub_18020F420.c)
 *     sub_180210F10 @ 0x180210F10 (sub_180210F10.c)
 *     sub_180215200 @ 0x180215200 (sub_180215200.c)
 *     sub_180216A9C @ 0x180216A9C (sub_180216A9C.c)
 *     sub_1802178C0 @ 0x1802178C0 (sub_1802178C0.c)
 *     sub_180219D00 @ 0x180219D00 (sub_180219D00.c)
 *     sub_18021AFB0 @ 0x18021AFB0 (sub_18021AFB0.c)
 *     sub_18021DAB4 @ 0x18021DAB4 (sub_18021DAB4.c)
 *     sub_18021F674 @ 0x18021F674 (sub_18021F674.c)
 *     sub_18021F9D4 @ 0x18021F9D4 (sub_18021F9D4.c)
 *     sub_1802202E4 @ 0x1802202E4 (sub_1802202E4.c)
 *     sub_1802207D4 @ 0x1802207D4 (sub_1802207D4.c)
 *     sub_180222F38 @ 0x180222F38 (sub_180222F38.c)
 *     sub_1802232E8 @ 0x1802232E8 (sub_1802232E8.c)
 *     sub_180223A60 @ 0x180223A60 (sub_180223A60.c)
 *     sub_180223E8C @ 0x180223E8C (sub_180223E8C.c)
 *     sub_1802242C4 @ 0x1802242C4 (sub_1802242C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800769C8(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v2 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 64LL))(a1, &v2);
    return v2;
  }
  return result;
}
