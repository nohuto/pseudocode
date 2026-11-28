/*
 * XREFs of ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A1A60
 * Callers:
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x1801CEAE8 (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x180255FE4 (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 *     _Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn_::_1_::dtor$0 @ 0x1802B997A (_Microsoft--Diagnostics--SentinelMonitor--IsCategorySampledIn_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::IsSampledInImpl_::_1_::dtor$1 @ 0x1802C8F15 (_Microsoft--Diagnostics--UtcApiManager--IsSampledInImpl_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::HeartBeat::GenerateFlagsField_::_1_::dtor$5 @ 0x1802D1951 (_Microsoft--Diagnostics--HeartBeat--GenerateFlagsField_--_1_--dtor$5.c)
 * Callees:
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A1A88 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst(Microsoft::Diagnostics::ETWTriggerInst *this)
{
  Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 856));
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this);
}
