/*
 * XREFs of sub_1800C46B0 @ 0x1800C46B0
 * Callers:
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_180069E90 @ 0x180069E90 (sub_180069E90.c)
 *     sub_180076200 @ 0x180076200 (sub_180076200.c)
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 *     sub_1800BDF40 @ 0x1800BDF40 (sub_1800BDF40.c)
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800C38C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 *     sub_1800C4540 @ 0x1800C4540 (sub_1800C4540.c)
 *     sub_1800C5990 @ 0x1800C5990 (sub_1800C5990.c)
 *     sub_180161F7E @ 0x180161F7E (sub_180161F7E.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_49 @ 0x180162EF7 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180162EF7.c)
 *     unknown_libname_141 @ 0x180163418 (unknown_libname_141.c)
 *     sub_18016453C @ 0x18016453C (sub_18016453C.c)
 *     sub_180213EC0 @ 0x180213EC0 (sub_180213EC0.c)
 *     sub_180214143 @ 0x180214143 (sub_180214143.c)
 *     sub_180450040 @ 0x180450040 (sub_180450040.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_380 @ 0x180450251 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180450251.c)
 *     sub_180450330 @ 0x180450330 (sub_180450330.c)
 *     unknown_libname_872 @ 0x180450565 (unknown_libname_872.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C46B0(__int64 a1)
{
  _BYTE *v1; // rdx
  __int64 *v2; // rbx
  __int64 v3; // rcx

  v1 = (_BYTE *)a1;
  v2 = (__int64 *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    LOBYTE(v1) = *v1;
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 48LL))(v3, v1);
  }
  return sub_18001757C(v2);
}
