/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_15 @ 0x18015235C
 * Callers:
 *     sub_180153174 @ 0x180153174 (sub_180153174.c)
 *     sub_18015387C @ 0x18015387C (sub_18015387C.c)
 * Callees:
 *     sub_1800C5F4C @ 0x1800C5F4C (sub_1800C5F4C.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(volatile signed __int32 **a1)
{
  *a1 = (volatile signed __int32 *)&off_1805D0088;
  sub_1800C5F4C(a1);
  return sub_180078324((__int64)a1);
}
