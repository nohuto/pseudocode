/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_8 @ 0x1801298A0
 * Callers:
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 *     sub_18012A0C7 @ 0x18012A0C7 (sub_18012A0C7.c)
 *     sub_18012A103 @ 0x18012A103 (sub_18012A103.c)
 * Callees:
 *     sub_18027F2C0 @ 0x18027F2C0 (sub_18027F2C0.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805C9F58;
  sub_18027F2C0();
  return sub_18027DE90(a1);
}
