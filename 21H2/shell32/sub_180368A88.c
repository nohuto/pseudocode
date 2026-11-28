/*
 * XREFs of sub_180368A88 @ 0x180368A88
 * Callers:
 *     sub_180369A07 @ 0x180369A07 (sub_180369A07.c)
 *     unknown_libname_379 @ 0x180369A13 (unknown_libname_379.c)
 *     sub_180369A1F @ 0x180369A1F (sub_180369A1F.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_269 @ 0x180369EBE (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180369EBE.c)
 *     sub_18036B223 @ 0x18036B223 (sub_18036B223.c)
 *     sub_18036D3AE @ 0x18036D3AE (sub_18036D3AE.c)
 * Callees:
 *     sub_1800F90A4 @ 0x1800F90A4 (sub_1800F90A4.c)
 */

_BOOL8 __fastcall sub_180368A88(void **a1)
{
  _BOOL8 result; // rax

  if ( *a1 )
    return sub_1800F90A4(a1);
  return result;
}
