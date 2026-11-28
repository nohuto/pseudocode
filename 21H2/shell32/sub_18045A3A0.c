/*
 * XREFs of sub_18045A3A0 @ 0x18045A3A0
 * Callers:
 *     sub_18045A600 @ 0x18045A600 (sub_18045A600.c)
 *     sub_18045ABF0 @ 0x18045ABF0 (sub_18045ABF0.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_396 @ 0x18045ACC4 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18045ACC4.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045A3A0(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805EB348;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 8));
  return sub_180035558((__int64 *)(a1 + 16));
}
