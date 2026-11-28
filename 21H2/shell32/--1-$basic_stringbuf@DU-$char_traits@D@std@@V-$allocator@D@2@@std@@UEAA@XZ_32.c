/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_32 @ 0x180348024
 * Callers:
 *     sub_180163882 @ 0x180163882 (sub_180163882.c)
 * Callees:
 *     sub_18034863C @ 0x18034863C (sub_18034863C.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805DFD88;
  sub_18034863C(a1);
  return sub_180347F64((__int64)a1);
}
