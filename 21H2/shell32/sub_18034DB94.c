/*
 * XREFs of sub_18034DB94 @ 0x18034DB94
 * Callers:
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_101 @ 0x18034DE42 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_101.c)
 *     sub_18034E090 @ 0x18034E090 (sub_18034E090.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_264 @ 0x18034E382 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18034E382.c)
 *     sub_18034E5F5 @ 0x18034E5F5 (sub_18034E5F5.c)
 *     sub_18034E786 @ 0x18034E786 (sub_18034E786.c)
 *     sub_18034E96A @ 0x18034E96A (sub_18034E96A.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_265 @ 0x18034EFEC (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18034EFEC.c)
 *     sub_18034F187 @ 0x18034F187 (sub_18034F187.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_284 @ 0x18037B89F (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18037B89F.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18034DB94(_RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *a1 = 0LL;
  }
}
