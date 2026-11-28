/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_50 @ 0x180513484
 * Callers:
 *     sub_180513860 @ 0x180513860 (sub_180513860.c)
 *     ?dtor$0@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z@4HA_31 @ 0x180513A7A (-dtor$0@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@s_ea_180513A7A.c)
 *     sub_18051BD30 @ 0x18051BD30 (sub_18051BD30.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_198 @ 0x18051BF01 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_198.c)
 *     sub_18051ED30 @ 0x18051ED30 (sub_18051ED30.c)
 *     sub_1805223B0 @ 0x1805223B0 (sub_1805223B0.c)
 *     sub_180522698 @ 0x180522698 (sub_180522698.c)
 * Callees:
 *     sub_180513644 @ 0x180513644 (sub_180513644.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805CF680;
  sub_180513644();
  return sub_1805133F0((__int64)a1);
}
