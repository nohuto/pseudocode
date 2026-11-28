/*
 * XREFs of ??1CConditionallySetTemporarySite@@QEAA@XZ @ 0x180477790
 * Callers:
 *     _CDrivesViewCallback::_OnMapDrivePunkSite_::_1_::dtor$0 @ 0x18047871C (_CDrivesViewCallback--_OnMapDrivePunkSite_--_1_--dtor$0.c)
 * Callees:
 *     ?ClearSite@CConditionallySetTemporarySite@@QEAAXXZ @ 0x18047788C (-ClearSite@CConditionallySetTemporarySite@@QEAAXXZ.c)
 */

void __fastcall CConditionallySetTemporarySite::~CConditionallySetTemporarySite(CConditionallySetTemporarySite *this)
{
  CConditionallySetTemporarySite::ClearSite(this);
}
