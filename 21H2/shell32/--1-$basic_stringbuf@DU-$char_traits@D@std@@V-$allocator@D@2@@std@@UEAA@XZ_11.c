/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_11 @ 0x18013F3AC
 * Callers:
 *     sub_18013FA20 @ 0x18013FA20 (sub_18013FA20.c)
 *     sub_1804F7010 @ 0x1804F7010 (sub_1804F7010.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_194 @ 0x1804F720B (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_194.c)
 * Callees:
 *     sub_180130018 @ 0x180130018 (sub_180130018.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805CF2E0;
  sub_180130018(a1);
  return sub_18012F9E8((__int64)a1);
}
