/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_22 @ 0x180258574
 * Callers:
 *     sub_180258AC0 @ 0x180258AC0 (sub_180258AC0.c)
 *     sub_180258BB0 @ 0x180258BB0 (sub_180258BB0.c)
 * Callees:
 *     sub_1802415F0 @ 0x1802415F0 (sub_1802415F0.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805C9918;
  sub_1802415F0(a1);
  return sub_180240C08((__int64)a1);
}
