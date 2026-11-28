/*
 * XREFs of ??1ScenarioReportEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x180142850
 * Callers:
 *     _Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy_::_1_::dtor$0 @ 0x1802B3A90 (_Microsoft--Diagnostics--EventBlockCache--IsTriggerAllowedByPrivacyPolicy_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$4 @ 0x1802C10B8 (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioReportEntry::~ScenarioReportEntry(char **this)
{
  std::wstring::_Tidy_deallocate(this + 2);
}
