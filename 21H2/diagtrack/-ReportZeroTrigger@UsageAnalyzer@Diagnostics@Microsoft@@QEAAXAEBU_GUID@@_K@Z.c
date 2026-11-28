/*
 * XREFs of ?ReportZeroTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18025E370
 * Callers:
 *     _lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator() @ 0x18010460C (_lambda_4a4251aa83a7ef39f0c06962be1c3ca2_--operator().c)
 * Callees:
 *     ??A?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18001E094 (--A-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$allocato.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??A?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18013D73C (--A-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportZeroTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        struct _GUID *a2,
        __int64 a3)
{
  std::_Mutex_base *v6; // rbx
  __int64 v7; // r8
  char *v8; // rax
  _QWORD *v9; // rax

  v6 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 1016);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 1016));
  *((_QWORD *)this + 153) += a3;
  std::_Mutex_base::unlock(v6);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 280));
  v8 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::operator[](
         (const void **)this + 49,
         (char *)a2,
         v7);
  *(_QWORD *)v8 += a3;
  std::_Mutex_base::unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 280));
  if ( *((_BYTE *)this + 416) )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 688));
    v9 = (_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::operator[](
                     (__int64)this + 792,
                     (__int64)a2);
    *v9 += a3;
    std::_Mutex_base::unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 688));
  }
}
