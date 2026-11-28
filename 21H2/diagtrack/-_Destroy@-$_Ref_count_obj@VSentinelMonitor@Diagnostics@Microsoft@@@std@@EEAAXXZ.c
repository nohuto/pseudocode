/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180273C90
 * Callers:
 *     <none>
 * Callees:
 *     ?Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x180129AF0 (-Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 *     ??1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180129C4C (--1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::SentinelMonitor>::_Destroy(__int64 a1)
{
  char **v1; // rbx

  v1 = (char **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::SentinelMonitor::`vftable';
  Microsoft::Diagnostics::SentinelMonitor::Save((Microsoft::Diagnostics::SentinelMonitor *)(a1 + 16));
  Microsoft::Diagnostics::EventMonitor::~EventMonitor(v1);
}
