/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_23 @ 0x18027BF18
 * Callers:
 *     sub_18027C00C @ 0x18027C00C (sub_18027C00C.c)
 *     SHAppBarMessage @ 0x18027C960 (SHAppBarMessage.c)
 * Callees:
 *     sub_18003D968 @ 0x18003D968 (sub_18003D968.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805C99B0;
  sub_18003D968(a1);
  return sub_18003D8EC((__int64)a1);
}
