/*
 * XREFs of sub_18059D2CC @ 0x18059D2CC
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_521 @ 0x18059DF42 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18059DF42.c)
 * Callees:
 *     sub_18059E7B4 @ 0x18059E7B4 (sub_18059E7B4.c)
 */

__int64 __fastcall sub_18059D2CC(__int128 *a1)
{
  __int64 result; // rax
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)a1 )
  {
    v2 = *a1;
    return sub_18059E7B4(&v2);
  }
  return result;
}
