/*
 * XREFs of sub_18007A0D4 @ 0x18007A0D4
 * Callers:
 *     sub_180079F8C @ 0x180079F8C (sub_180079F8C.c)
 *     sub_180162234 @ 0x180162234 (sub_180162234.c)
 *     sub_180162246 @ 0x180162246 (sub_180162246.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_38 @ 0x1801623B2 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1801623B2.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_226 @ 0x18032C360 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18032C360.c)
 *     unknown_libname_653 @ 0x18059E78A (unknown_libname_653.c)
 *     sub_18059E7A2 @ 0x18059E7A2 (sub_18059E7A2.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_523 @ 0x18059EB9F (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18059EB9F.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18007A0D4(DirectUI::Value **a1)
{
  DirectUI::Value *v1; // rcx

  v1 = *a1;
  if ( v1 )
    DirectUI::Value::Release(v1);
}
