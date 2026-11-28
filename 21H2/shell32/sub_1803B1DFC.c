/*
 * XREFs of sub_1803B1DFC @ 0x1803B1DFC
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_296 @ 0x1803B33FE (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1803B33FE.c)
 *     sub_1804CE40F @ 0x1804CE40F (sub_1804CE40F.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1803B1DFC(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
