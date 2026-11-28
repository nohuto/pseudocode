/*
 * XREFs of sub_1802B877C @ 0x1802B877C
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_173 @ 0x1802B8BC0 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1802B8BC0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1802B877C(__int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return SetEvent(**(HANDLE **)a1);
  }
  return result;
}
