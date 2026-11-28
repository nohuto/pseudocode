/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_13 @ 0x18013F450
 * Callers:
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 *     sub_180141D38 @ 0x180141D38 (sub_180141D38.c)
 * Callees:
 *     sub_180130018 @ 0x180130018 (sub_180130018.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805CF328;
  sub_180130018(a1);
  return sub_18012F9E8((__int64)a1);
}
