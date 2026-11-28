/*
 * XREFs of sub_180206A94 @ 0x180206A94
 * Callers:
 *     sub_18020703B @ 0x18020703B (sub_18020703B.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_129 @ 0x180253EFC (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180253EFC.c)
 * Callees:
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 */

BOOL __fastcall sub_180206A94(void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return sub_18005EB70(v1);
  return result;
}
