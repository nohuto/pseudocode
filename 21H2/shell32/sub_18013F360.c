/*
 * XREFs of sub_18013F360 @ 0x18013F360
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_19 @ 0x180143168 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180143168.c)
 * Callees:
 *     sub_18014021C @ 0x18014021C (sub_18014021C.c)
 */

__int64 __fastcall sub_18013F360(void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return sub_18014021C(v1);
  return result;
}
