/*
 * XREFs of ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800FB08C
 * Callers:
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001F8CC (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180023F3C (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@0AEAV?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180067440 (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@s.c)
 *     _lambda_acd6f33d07163c25fdc064b86907a891_::operator() @ 0x1800FB178 (_lambda_acd6f33d07163c25fdc064b86907a891_--operator().c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FB22C (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule(
        Microsoft::Diagnostics::TimeTriggerScheduler *this,
        const struct _GUID *a2)
{
  std::_Mutex_base *v4; // r14
  __int64 *v5; // rsi
  __int64 *v6; // rdi
  __int64 *v7; // rbx
  __int64 *i; // rbx
  const struct _GUID *v9; // [rsp+50h] [rbp+8h] BYREF
  const struct _GUID *v10; // [rsp+58h] [rbp+10h] BYREF

  v4 = (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  v5 = (__int64 *)*((_QWORD *)this + 12);
  v6 = (__int64 *)*((_QWORD *)this + 11);
  v10 = a2;
  v9 = a2;
  while ( v6 != v5 && !(unsigned __int8)lambda_acd6f33d07163c25fdc064b86907a891_::operator()(&v9, v6) )
    v6 += 2;
  if ( v6 != v5 )
  {
    for ( i = v6 + 2; i != v5; i += 2 )
    {
      if ( !(unsigned __int8)lambda_acd6f33d07163c25fdc064b86907a891_::operator()(&v10, i) )
      {
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          v6,
          i);
        v6 += 2;
      }
    }
  }
  v7 = (__int64 *)*((_QWORD *)this + 12);
  while ( v5 != v7 )
  {
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      v6,
      v5);
    v6 += 2;
    v5 += 2;
  }
  std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(
    (__int64)v6,
    *((_QWORD *)this + 12));
  *((_QWORD *)this + 12) = v6;
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(this);
  std::_Mutex_base::unlock(v4);
}
