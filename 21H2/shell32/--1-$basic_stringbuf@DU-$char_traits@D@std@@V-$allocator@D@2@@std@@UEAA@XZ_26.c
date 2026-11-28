/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_26 @ 0x18028F588
 * Callers:
 *     sub_180163BE0 @ 0x180163BE0 (sub_180163BE0.c)
 * Callees:
 *     sub_18003C7DC @ 0x18003C7DC (sub_18003C7DC.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805C9E58;
  sub_18003C7DC((__int64)a1);
  return sub_18003C780((__int64)a1);
}
