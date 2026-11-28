/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_34 @ 0x1803D1DB8
 * Callers:
 *     sub_1803D2868 @ 0x1803D2868 (sub_1803D2868.c)
 *     sub_1803D2F5F @ 0x1803D2F5F (sub_1803D2F5F.c)
 * Callees:
 *     sub_180051284 @ 0x180051284 (sub_180051284.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805E3D68;
  sub_180051284(a1);
  return sub_180051208((__int64)a1);
}
