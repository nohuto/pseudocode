/*
 * XREFs of sub_18022E2B8 @ 0x18022E2B8
 * Callers:
 *     sub_18016420F @ 0x18016420F (sub_18016420F.c)
 *     unknown_libname_843 @ 0x1803E989F (unknown_libname_843.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_143 @ 0x18041E6D2 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_143.c)
 *     unknown_libname_466 @ 0x18041E6EA (unknown_libname_466.c)
 *     sub_18041F645 @ 0x18041F645 (sub_18041F645.c)
 *     sub_18041F651 @ 0x18041F651 (sub_18041F651.c)
 *     sub_180420062 @ 0x180420062 (sub_180420062.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_94 @ 0x18042006E (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_94.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_357 @ 0x18042035F (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18042035F.c)
 *     sub_1805247FF @ 0x1805247FF (sub_1805247FF.c)
 *     sub_180524A43 @ 0x180524A43 (sub_180524A43.c)
 *     sub_1805256B1 @ 0x1805256B1 (sub_1805256B1.c)
 *     sub_180528855 @ 0x180528855 (sub_180528855.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_18022E2B8(HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = RegCloseKey(v1);
  return (int)v1;
}
