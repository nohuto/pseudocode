/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_20 @ 0x180206CAC
 * Callers:
 *     sub_180220497 @ 0x180220497 (sub_180220497.c)
 * Callees:
 *     sub_18020974C @ 0x18020974C (sub_18020974C.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805D6740;
  sub_18020974C();
  return sub_180206874((__int64)a1);
}
