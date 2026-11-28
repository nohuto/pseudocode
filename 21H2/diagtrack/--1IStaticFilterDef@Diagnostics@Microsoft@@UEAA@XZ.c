/*
 * XREFs of ??1IStaticFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011F894
 * Callers:
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef_::_1_::dtor$0 @ 0x1802B866F (_Microsoft--Diagnostics--SinglePropertyFilterDef--SinglePropertyFilterDef_--_1_--dtor$0.c)
 *     _std::make_shared_Microsoft::Diagnostics::TelemetryProtocolFilterDef__::_1_::dtor$2 @ 0x1802B8727 (_std--make_shared_Microsoft--Diagnostics--TelemetryProtocolFilterDef__--_1_--dtor$2.c)
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::ServiceStatusFilterDef_::_Ref_count_obj_Microsoft::Diagnostics::ServiceStatusFilterDef____::_1_::dtor$0 @ 0x1802CE30A (_std--_Ref_count_obj_Microsoft--Diagnostics--ServiceStatusFilterDef_--_Ref_count_obj_Microsoft--.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IStaticFilterDef::~IStaticFilterDef(char **this)
{
  *this = (char *)&Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate(this + 3);
}
