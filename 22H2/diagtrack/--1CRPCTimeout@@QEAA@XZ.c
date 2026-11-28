/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x1801477F8
 * Callers:
 *     _Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption_::_1_::dtor$1 @ 0x1802BF0E6 (_Microsoft--Diagnostics--SystemStateManager--GetBatteryPercentageConsumption_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
