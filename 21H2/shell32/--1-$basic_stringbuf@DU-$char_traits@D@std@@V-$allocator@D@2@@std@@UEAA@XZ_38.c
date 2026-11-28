/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_38 @ 0x18042288C
 * Callers:
 *     sub_180423A50 @ 0x180423A50 (sub_180423A50.c)
 * Callees:
 *     sub_180422D8C @ 0x180422D8C (sub_180422D8C.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805E8F98;
  sub_180422D8C();
  return sub_1804226BC((__int64)a1);
}
