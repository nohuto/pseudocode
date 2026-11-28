/*
 * XREFs of sub_1801E93AC @ 0x1801E93AC
 * Callers:
 *     sub_1800A6110 @ 0x1800A6110 (sub_1800A6110.c)
 *     sub_180163DD0 @ 0x180163DD0 (sub_180163DD0.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_64 @ 0x1801E96B8 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1801E96B8.c)
 *     sub_180249577 @ 0x180249577 (sub_180249577.c)
 *     ?dtor$0@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_6 @ 0x180294613 (-dtor$0@-0--GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_6.c)
 *     sub_1802BEA18 @ 0x1802BEA18 (sub_1802BEA18.c)
 *     sub_1803C0750 @ 0x1803C0750 (sub_1803C0750.c)
 *     sub_1803C1031 @ 0x1803C1031 (sub_1803C1031.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_299 @ 0x1803C18AA (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1803C18AA.c)
 *     sub_1803C1A2C @ 0x1803C1A2C (sub_1803C1A2C.c)
 *     sub_180420CFC @ 0x180420CFC (sub_180420CFC.c)
 *     sub_1804624CD @ 0x1804624CD (sub_1804624CD.c)
 *     sub_1804624DD @ 0x1804624DD (sub_1804624DD.c)
 *     unknown_libname_518 @ 0x180466226 (unknown_libname_518.c)
 *     sub_18046D729 @ 0x18046D729 (sub_18046D729.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_1801E93AC(void **a1)
{
  char *v1; // rdx
  int result; // eax

  v1 = (char *)*a1;
  *a1 = 0LL;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
