/*
 * XREFs of sub_180362E50 @ 0x180362E50
 * Callers:
 *     sub_1801641D9 @ 0x1801641D9 (sub_1801641D9.c)
 *     sub_180362C43 @ 0x180362C43 (sub_180362C43.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_43 @ 0x1803B2BBA (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_1803B2BBA.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_504 @ 0x1805111BA (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1805111BA.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_505 @ 0x180511449 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180511449.c)
 * Callees:
 *     sub_1800B75B8 @ 0x1800B75B8 (sub_1800B75B8.c)
 */

_BOOL8 __fastcall sub_180362E50(void **a1)
{
  _BOOL8 result; // rax

  if ( *a1 )
    return sub_1800B75B8(a1);
  return result;
}
