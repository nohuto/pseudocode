/*
 * XREFs of sub_1802D34A4 @ 0x1802D34A4
 * Callers:
 *     sub_1802D3DCA @ 0x1802D3DCA (sub_1802D3DCA.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_187 @ 0x1802D54E2 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1802D54E2.c)
 *     sub_1802D5B1A @ 0x1802D5B1A (sub_1802D5B1A.c)
 * Callees:
 *     sub_1802D5C80 @ 0x1802D5C80 (sub_1802D5C80.c)
 */

__int64 __fastcall sub_1802D34A4(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return sub_1802D5C80();
  return result;
}
