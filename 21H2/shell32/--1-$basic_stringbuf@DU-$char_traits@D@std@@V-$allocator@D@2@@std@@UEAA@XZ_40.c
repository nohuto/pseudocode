/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_40 @ 0x18043C168
 * Callers:
 *     sub_18043E170 @ 0x18043E170 (sub_18043E170.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_158 @ 0x18043E400 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_158.c)
 * Callees:
 *     sub_18020974C @ 0x18020974C (sub_18020974C.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805E9D68;
  sub_18020974C((__int64)a1);
  return sub_180206874((__int64)a1);
}
