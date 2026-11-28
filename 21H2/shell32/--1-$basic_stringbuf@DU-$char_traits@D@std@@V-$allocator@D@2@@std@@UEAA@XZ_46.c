/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_46 @ 0x1804941CC
 * Callers:
 *     sub_180494380 @ 0x180494380 (sub_180494380.c)
 *     unknown_libname_555 @ 0x1804946E5 (unknown_libname_555.c)
 * Callees:
 *     sub_18003D968 @ 0x18003D968 (sub_18003D968.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805EE478;
  sub_18003D968(a1);
  return sub_18003D8EC((__int64)a1);
}
