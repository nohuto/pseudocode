/*
 * XREFs of ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ @ 0x18004AEF8
 * Callers:
 *     _Concurrency::details::_TaskProcHandle::_RunChoreBridge_::_1_::dtor$0 @ 0x18022FD73 (_Concurrency--details--_TaskProcHandle--_RunChoreBridge_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::dtor$1 @ 0x18022FEFC (_Concurrency--details--_Task_impl_base--_ScheduleTask_--_1_--dtor$1.c)
 *     _std::_Regex_traits_unsigned_short_::_Cache_locale_::_1_::dtor$1 @ 0x180237005 (_std--_Regex_traits_unsigned_short_--_Cache_locale_--_1_--dtor$1.c)
 *     _std::_Regex_traits_unsigned_short_::_Cache_locale_::_1_::dtor$7 @ 0x180237017 (_std--_Regex_traits_unsigned_short_--_Cache_locale_--_1_--dtor$7.c)
 *     _std::_Parser_unsigned_short_const___unsigned_short_std::regex_traits_unsigned_short___::_Do_assert_group_::_1_::dtor$0 @ 0x18023761C (_std--_Parser_unsigned_short_const___unsigned_short_std--regex_traits_unsigned_short___--_Do_ass.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
