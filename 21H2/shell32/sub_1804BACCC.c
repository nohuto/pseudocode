/*
 * XREFs of sub_1804BACCC @ 0x1804BACCC
 * Callers:
 *     unknown_libname_166 @ 0x18016466D (unknown_libname_166.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_469 @ 0x1804BB291 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1804BB291.c)
 *     unknown_libname_575 @ 0x1804BB8F0 (unknown_libname_575.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_187 @ 0x1804BBD31 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_187.c)
 *     unknown_libname_577 @ 0x1804BC0C8 (unknown_libname_577.c)
 *     sub_1804BCBD2 @ 0x1804BCBD2 (sub_1804BCBD2.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804BACCC(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  CoTaskMemFree(v2);
}
