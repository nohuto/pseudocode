/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_25 @ 0x18028C740
 * Callers:
 *     sub_18028DFFA @ 0x18028DFFA (sub_18028DFFA.c)
 * Callees:
 *     sub_18028CD28 @ 0x18028CD28 (sub_18028CD28.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805D9090;
  sub_18028CD28(a1);
  return sub_18028C608((__int64)a1);
}
