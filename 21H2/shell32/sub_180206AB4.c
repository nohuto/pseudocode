/*
 * XREFs of sub_180206AB4 @ 0x180206AB4
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_85 @ 0x180209699 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180209699.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180206AB4(void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return GlobalUnlock(v1);
  return result;
}
