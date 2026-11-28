/*
 * XREFs of sub_180206A70 @ 0x180206A70
 * Callers:
 *     sub_180162BBA @ 0x180162BBA (sub_180162BBA.c)
 *     sub_180163F77 @ 0x180163F77 (sub_180163F77.c)
 *     sub_1801640B2 @ 0x1801640B2 (sub_1801640B2.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_84 @ 0x1802094F4 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1802094F4.c)
 *     unknown_libname_760 @ 0x180234681 (unknown_libname_760.c)
 *     sub_18029C420 @ 0x18029C420 (sub_18029C420.c)
 *     sub_1802B96A2 @ 0x1802B96A2 (sub_1802B96A2.c)
 *     sub_1803BC922 @ 0x1803BC922 (sub_1803BC922.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 */

void __fastcall sub_180206A70(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
    sub_1800AF488(*(void ***)a1, *(void **)(a1 + 8));
}
