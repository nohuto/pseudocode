/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_39 @ 0x1804228B8
 * Callers:
 *     sub_1804234F0 @ 0x1804234F0 (sub_1804234F0.c)
 * Callees:
 *     sub_180422D8C @ 0x180422D8C (sub_180422D8C.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805E8FB0;
  sub_180422D8C();
  return sub_1804226BC((__int64)a1);
}
