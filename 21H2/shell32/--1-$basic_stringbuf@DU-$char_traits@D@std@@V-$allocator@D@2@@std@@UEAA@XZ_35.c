/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_35 @ 0x1803D1DE4
 * Callers:
 *     sub_1803D32A2 @ 0x1803D32A2 (sub_1803D32A2.c)
 * Callees:
 *     sub_1801E9448 @ 0x1801E9448 (sub_1801E9448.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805E3D80;
  sub_1801E9448(a1);
  return sub_1801E9318((__int64)a1);
}
