/*
 * XREFs of sub_1803204C4 @ 0x1803204C4
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_210 @ 0x1803219FC (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1803219FC.c)
 * Callees:
 *     sub_180013A48 @ 0x180013A48 (sub_180013A48.c)
 */

__int64 __fastcall sub_1803204C4(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return sub_180013A48(v1);
  return result;
}
