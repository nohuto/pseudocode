/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_24 @ 0x18027E020
 * Callers:
 *     sub_1802817F0 @ 0x1802817F0 (sub_1802817F0.c)
 *     sub_180281C12 @ 0x180281C12 (sub_180281C12.c)
 * Callees:
 *     sub_18027F2C0 @ 0x18027F2C0 (sub_18027F2C0.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805D8F60;
  sub_18027F2C0();
  return sub_18027DE90((__int64)a1);
}
