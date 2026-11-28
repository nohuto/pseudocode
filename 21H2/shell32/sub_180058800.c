/*
 * XREFs of sub_180058800 @ 0x180058800
 * Callers:
 *     sub_18012241C @ 0x18012241C (sub_18012241C.c)
 *     sub_180122920 @ 0x180122920 (sub_180122920.c)
 *     unknown_libname_670 @ 0x180122BD8 (unknown_libname_670.c)
 *     sub_180125E60 @ 0x180125E60 (sub_180125E60.c)
 *     unknown_libname_22 @ 0x180126092 (unknown_libname_22.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_272 @ 0x18037366E (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18037366E.c)
 *     unknown_libname_516 @ 0x180463E60 (unknown_libname_516.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180058800(void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
