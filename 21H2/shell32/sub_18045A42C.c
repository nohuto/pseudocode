/*
 * XREFs of sub_18045A42C @ 0x18045A42C
 * Callers:
 *     sub_18045A6C0 @ 0x18045A6C0 (sub_18045A6C0.c)
 *     sub_18045ADA0 @ 0x18045ADA0 (sub_18045ADA0.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_398 @ 0x18045AE3E (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18045AE3E.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045A42C(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805EB398;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 16LL))(*(_QWORD *)(a1 + 16));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 16LL))(*(_QWORD *)(a1 + 24));
  *(_QWORD *)a1 = &off_1805CD618;
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 8));
}
