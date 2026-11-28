/*
 * XREFs of ??1TaskStack@details@Concurrency@@QEAA@XZ_0 @ 0x18013F2A4
 * Callers:
 *     ?dtor$0@?0??AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVScheduleGroupSegmentBase@23@PEAVSchedulingRing@23@PEAVlocation@3@@Z@4HA @ 0x18013BC40 (-dtor$0@-0--AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVScheduleGroupSegmentB.c)
 *     ?dtor$0@?0???1_CancellationTokenState@details@Concurrency@@UEAA@XZ@4HA @ 0x18013EFF9 (-dtor$0@-0---1_CancellationTokenState@details@Concurrency@@UEAA@XZ@4HA.c)
 *     unknown_libname_54 @ 0x18013FF21 (unknown_libname_54.c)
 *     sub_18014348B @ 0x18014348B (sub_18014348B.c)
 *     sub_180143738 @ 0x180143738 (sub_180143738.c)
 *     unknown_libname_57 @ 0x180143744 (unknown_libname_57.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_21 @ 0x180143F12 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180143F12.c)
 *     sub_180144BFA @ 0x180144BFA (sub_180144BFA.c)
 *     sub_180144CB1 @ 0x180144CB1 (sub_180144CB1.c)
 * Callees:
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 */

void __fastcall Concurrency::details::TaskStack::~TaskStack(Concurrency::details::TaskStack *this)
{
  std::_Ref_count_base *v1; // rcx

  v1 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v1 )
    sub_180113720(v1);
}
