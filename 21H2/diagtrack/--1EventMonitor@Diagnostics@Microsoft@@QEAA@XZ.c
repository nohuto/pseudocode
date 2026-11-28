/*
 * XREFs of ??1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180129C4C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VEventMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180273C80 (-_Destroy@-$_Ref_count_obj@VEventMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180273C90 (-_Destroy@-$_Ref_count_obj@VSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _Microsoft::Diagnostics::SentinelMonitor::SentinelMonitor_::_1_::dtor$0 @ 0x1802C10AE (_Microsoft--Diagnostics--SentinelMonitor--SentinelMonitor_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$vector@KV?$allocator@K@std@@@std@@AEAAXXZ @ 0x180129C84 (-_Tidy@-$vector@KV-$allocator@K@std@@@std@@AEAAXXZ.c)
 *     ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x180129CD0 (-Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventMonitor::~EventMonitor(char **this)
{
  *this = (char *)&Microsoft::Diagnostics::EventMonitor::`vftable';
  Microsoft::Diagnostics::EventMonitor::Save((Microsoft::Diagnostics::EventMonitor *)this);
  std::vector<unsigned long>::_Tidy(this + 5);
  std::wstring::_Tidy_deallocate(this + 1);
}
