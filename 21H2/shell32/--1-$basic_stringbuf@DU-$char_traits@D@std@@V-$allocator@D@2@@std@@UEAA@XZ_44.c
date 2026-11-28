/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_44 @ 0x1804628EC
 * Callers:
 *     unknown_libname_520 @ 0x180469C85 (unknown_libname_520.c)
 * Callees:
 *     sub_18034863C @ 0x18034863C (sub_18034863C.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805EB7C0;
  sub_18034863C(a1);
  return sub_180347F64((__int64)a1);
}
