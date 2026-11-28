/*
 * XREFs of sub_1802AF6DC @ 0x1802AF6DC
 * Callers:
 *     sub_1802B2C84 @ 0x1802B2C84 (sub_1802B2C84.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_75 @ 0x1802B2DD3 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_75.c)
 *     sub_18041287C @ 0x18041287C (sub_18041287C.c)
 *     unknown_libname_439 @ 0x180412B4F (unknown_libname_439.c)
 *     sub_1804149A0 @ 0x1804149A0 (sub_1804149A0.c)
 *     ?dtor$0@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z@4HA_15 @ 0x180414D11 (-dtor$0@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@s_ea_180414D11.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1802AF5B8 @ 0x1802AF5B8 (sub_1802AF5B8.c)
 *     sub_1802B02B8 @ 0x1802B02B8 (sub_1802B02B8.c)
 *     sub_1802B4030 @ 0x1802B4030 (sub_1802B4030.c)
 */

void __fastcall sub_1802AF6DC(__int64 a1)
{
  *(_QWORD *)a1 = off_1805DA090;
  sub_1802B02B8();
  sub_1802B4030(a1 + 304);
  sub_1802AF5B8((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    sub_18009A814(a1 + 8);
}
