/*
 * XREFs of sub_180232408 @ 0x180232408
 * Callers:
 *     sub_18012AF8C @ 0x18012AF8C (sub_18012AF8C.c)
 *     sub_18012B071 @ 0x18012B071 (sub_18012B071.c)
 *     unknown_libname_699 @ 0x1801622C8 (unknown_libname_699.c)
 *     unknown_libname_140 @ 0x1801633F4 (unknown_libname_140.c)
 *     sub_18016371D @ 0x18016371D (sub_18016371D.c)
 *     sub_180234669 @ 0x180234669 (sub_180234669.c)
 *     sub_18024FEB0 @ 0x18024FEB0 (sub_18024FEB0.c)
 *     sub_1802DBFCD @ 0x1802DBFCD (sub_1802DBFCD.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_111 @ 0x180372E31 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_111.c)
 *     sub_18037549D @ 0x18037549D (sub_18037549D.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_275 @ 0x180376915 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180376915.c)
 *     sub_180376C67 @ 0x180376C67 (sub_180376C67.c)
 *     sub_1803E3C96 @ 0x1803E3C96 (sub_1803E3C96.c)
 *     sub_180478225 @ 0x180478225 (sub_180478225.c)
 *     sub_1804783F9 @ 0x1804783F9 (sub_1804783F9.c)
 *     unknown_libname_590 @ 0x1804DA47B (unknown_libname_590.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180232408(HMODULE *a1)
{
  HMODULE v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return FreeLibrary(v1);
  return result;
}
