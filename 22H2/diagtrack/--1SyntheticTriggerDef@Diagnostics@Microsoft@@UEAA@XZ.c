/*
 * XREFs of ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011EDE8
 * Callers:
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$1 @ 0x1802B5FDD (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$0 @ 0x1802B9B1B (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$1 @ 0x1802BA0C1 (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$0_1 @ 0x1802BDF27 (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$0_1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef(char **this)
{
  *this = (char *)&Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate(this + 2);
}
