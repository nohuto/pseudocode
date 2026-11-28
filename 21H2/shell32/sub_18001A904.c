/*
 * XREFs of sub_18001A904 @ 0x18001A904
 * Callers:
 *     sub_180020FA0 @ 0x180020FA0 (sub_180020FA0.c)
 *     sub_1800D86A0 @ 0x1800D86A0 (sub_1800D86A0.c)
 *     sub_18016226A @ 0x18016226A (sub_18016226A.c)
 *     sub_18016309D @ 0x18016309D (sub_18016309D.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_25 @ 0x1801646FD (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_1801646FD.c)
 *     sub_1801F052C @ 0x1801F052C (sub_1801F052C.c)
 *     sub_1801F0A61 @ 0x1801F0A61 (sub_1801F0A61.c)
 *     sub_1801F0C24 @ 0x1801F0C24 (sub_1801F0C24.c)
 *     sub_1801F0EF5 @ 0x1801F0EF5 (sub_1801F0EF5.c)
 *     sub_180219FE0 @ 0x180219FE0 (sub_180219FE0.c)
 *     sub_18021A373 @ 0x18021A373 (sub_18021A373.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_46 @ 0x18021A3A3 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_46.c)
 *     sub_18021A4BC @ 0x18021A4BC (sub_18021A4BC.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_47 @ 0x18021A5B5 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_47.c)
 *     sub_180287577 @ 0x180287577 (sub_180287577.c)
 *     sub_180313480 @ 0x180313480 (sub_180313480.c)
 *     sub_180313647 @ 0x180313647 (sub_180313647.c)
 *     sub_1803158F0 @ 0x1803158F0 (sub_1803158F0.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_196 @ 0x18031599A (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18031599A.c)
 *     sub_1803482A0 @ 0x1803482A0 (sub_1803482A0.c)
 *     ?dtor$1@?0??_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z@4HA_5 @ 0x180348499 (-dtor$1@-0--_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexc_ea_180348499.c)
 *     sub_18034A344 @ 0x18034A344 (sub_18034A344.c)
 *     sub_18034A430 @ 0x18034A430 (sub_18034A430.c)
 *     sub_18034A43C @ 0x18034A43C (sub_18034A43C.c)
 *     sub_1803D33AA @ 0x1803D33AA (sub_1803D33AA.c)
 *     sub_180440FF0 @ 0x180440FF0 (sub_180440FF0.c)
 *     sub_1804410D3 @ 0x1804410D3 (sub_1804410D3.c)
 *     sub_180505BDC @ 0x180505BDC (sub_180505BDC.c)
 *     sub_180505D2F @ 0x180505D2F (sub_180505D2F.c)
 *     sub_18050EAB0 @ 0x18050EAB0 (sub_18050EAB0.c)
 *     sub_18050F541 @ 0x18050F541 (sub_18050F541.c)
 *     sub_1805170A0 @ 0x1805170A0 (sub_1805170A0.c)
 *     sub_1805172AA @ 0x1805172AA (sub_1805172AA.c)
 *     ?dtor$1@?0??_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z@4HA_12 @ 0x1805172C2 (-dtor$1@-0--_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexc_ea_1805172C2.c)
 *     sub_1805190C4 @ 0x1805190C4 (sub_1805190C4.c)
 *     sub_180519337 @ 0x180519337 (sub_180519337.c)
 *     sub_18052BA54 @ 0x18052BA54 (sub_18052BA54.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001A904(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
