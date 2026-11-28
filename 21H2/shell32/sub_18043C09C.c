/*
 * XREFs of sub_18043C09C @ 0x18043C09C
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_367 @ 0x18043C712 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18043C712.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18043C09C(__int64 a1)
{
  _QWORD *result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    result = *(_QWORD **)a1;
    if ( **(_QWORD **)a1 )
      return (_QWORD *)EdpUtilFreeEnterpriseContext();
  }
  return result;
}
