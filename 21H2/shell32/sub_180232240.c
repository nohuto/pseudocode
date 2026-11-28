/*
 * XREFs of sub_180232240 @ 0x180232240
 * Callers:
 *     sub_180164959 @ 0x180164959 (sub_180164959.c)
 *     sub_18016498F @ 0x18016498F (sub_18016498F.c)
 *     sub_1803DAD1C @ 0x1803DAD1C (sub_1803DAD1C.c)
 *     ?dtor$1@?0??do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_N@Z@4HA_8 @ 0x18041AF9F (-dtor$1@-0--do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@_ea_18041AF9F.c)
 *     sub_180471808 @ 0x180471808 (sub_180471808.c)
 *     unknown_libname_883 @ 0x180471814 (unknown_libname_883.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_166 @ 0x180472772 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_166.c)
 *     unknown_libname_609 @ 0x1804EF8AE (unknown_libname_609.c)
 *     unknown_libname_913 @ 0x1804EFCE3 (unknown_libname_913.c)
 *     sub_1804EFFD0 @ 0x1804EFFD0 (sub_1804EFFD0.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_496 @ 0x1804F1042 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1804F1042.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_497 @ 0x1804F19D2 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1804F19D2.c)
 *     sub_1804F5248 @ 0x1804F5248 (sub_1804F5248.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_500 @ 0x1804F530E (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1804F530E.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_207 @ 0x1805678E0 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_207.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180232240(VARIANTARG *a1)
{
  if ( a1->vt == 4095 )
    a1->vt = 8;
  VariantClear(a1);
}
