/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_27 @ 0x1802AF684
 * Callers:
 *     sub_1802AFC90 @ 0x1802AFC90 (sub_1802AFC90.c)
 *     sub_1802AFEB1 @ 0x1802AFEB1 (sub_1802AFEB1.c)
 * Callees:
 *     sub_1801E9448 @ 0x1801E9448 (sub_1801E9448.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805DA0A8;
  sub_1801E9448(a1);
  return sub_1801E9318((__int64)a1);
}
