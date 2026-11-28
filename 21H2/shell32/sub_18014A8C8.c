/*
 * XREFs of sub_18014A8C8 @ 0x18014A8C8
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_24 @ 0x18014A1C5 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18014A1C5.c)
 * Callees:
 *     sub_180148CC0 @ 0x180148CC0 (sub_180148CC0.c)
 */

void __fastcall sub_18014A8C8(void **a1)
{
  sub_180148CC0((__int64)a1, (__int64)a1, *((__int64 **)*a1 + 1));
  sub_180120238(*a1, 0x30uLL);
}
