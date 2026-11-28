/*
 * XREFs of sub_180122074 @ 0x180122074
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_1 @ 0x1801222F8 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1801222F8.c)
 * Callees:
 *     sub_18010AD10 @ 0x18010AD10 (sub_18010AD10.c)
 */

void __fastcall sub_180122074(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    sub_18010AD10();
  }
}
