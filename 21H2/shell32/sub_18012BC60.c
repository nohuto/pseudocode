/*
 * XREFs of sub_18012BC60 @ 0x18012BC60
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_11 @ 0x18012B454 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18012B454.c)
 * Callees:
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 */

void __fastcall sub_18012BC60(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    sub_180120238(v1, 0x48uLL);
}
