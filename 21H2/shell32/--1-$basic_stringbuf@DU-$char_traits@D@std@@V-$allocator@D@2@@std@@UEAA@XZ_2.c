/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_2 @ 0x18003C15C
 * Callers:
 *     sub_180099C20 @ 0x180099C20 (sub_180099C20.c)
 *     sub_180163B9C @ 0x180163B9C (sub_180163B9C.c)
 * Callees:
 *     sub_18003C7DC @ 0x18003C7DC (sub_18003C7DC.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805B3488;
  sub_18003C7DC(a1);
  return sub_18003C780(a1);
}
