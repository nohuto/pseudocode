/*
 * XREFs of sub_1801E239C @ 0x1801E239C
 * Callers:
 *     unknown_libname_109 @ 0x180161AA7 (unknown_libname_109.c)
 *     sub_180162C3A @ 0x180162C3A (sub_180162C3A.c)
 *     sub_180163496 @ 0x180163496 (sub_180163496.c)
 *     sub_1801634BE @ 0x1801634BE (sub_1801634BE.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_54 @ 0x180163563 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180163563.c)
 *     sub_180164625 @ 0x180164625 (sub_180164625.c)
 *     sub_1801649C5 @ 0x1801649C5 (sub_1801649C5.c)
 *     ?dtor$6@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA_1 @ 0x180164B34 (-dtor$6@-0---0_Locinfo@std@@QEAA@PEBD@Z@4HA_1.c)
 *     sub_18020916C @ 0x18020916C (sub_18020916C.c)
 *     sub_1802133D6 @ 0x1802133D6 (sub_1802133D6.c)
 *     sub_180226C29 @ 0x180226C29 (sub_180226C29.c)
 *     sub_180232B71 @ 0x180232B71 (sub_180232B71.c)
 *     sub_180261CBD @ 0x180261CBD (sub_180261CBD.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_132 @ 0x180262387 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180262387.c)
 *     unknown_libname_246 @ 0x18027FACD (unknown_libname_246.c)
 *     sub_18027FAD9 @ 0x18027FAD9 (sub_18027FAD9.c)
 *     sub_1802D12E2 @ 0x1802D12E2 (sub_1802D12E2.c)
 *     sub_18034288A @ 0x18034288A (sub_18034288A.c)
 *     sub_180383872 @ 0x180383872 (sub_180383872.c)
 *     sub_1803D2440 @ 0x1803D2440 (sub_1803D2440.c)
 *     sub_1803DBCCA @ 0x1803DBCCA (sub_1803DBCCA.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_78 @ 0x1803DBCD6 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_78.c)
 *     sub_1803DBE95 @ 0x1803DBE95 (sub_1803DBE95.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_79 @ 0x1803DBEA1 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_79.c)
 *     sub_1803E8077 @ 0x1803E8077 (sub_1803E8077.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_169 @ 0x180482AAF (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_169.c)
 *     sub_18049CC85 @ 0x18049CC85 (sub_18049CC85.c)
 *     sub_1804A7E1B @ 0x1804A7E1B (sub_1804A7E1B.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_71 @ 0x1804A9816 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_1804A9816.c)
 *     sub_1804AC395 @ 0x1804AC395 (sub_1804AC395.c)
 *     sub_1804B803F @ 0x1804B803F (sub_1804B803F.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

_BOOL8 __fastcall sub_1801E239C(void **a1)
{
  void *v2; // rcx
  _BOOL8 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *a1 = 0LL;
    result = sub_180054C10(0LL);
    *a1 = 0LL;
  }
  return result;
}
