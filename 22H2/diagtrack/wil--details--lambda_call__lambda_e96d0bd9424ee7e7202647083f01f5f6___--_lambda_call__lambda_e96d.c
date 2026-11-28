/*
 * XREFs of wil::details::lambda_call__lambda_e96d0bd9424ee7e7202647083f01f5f6___::_lambda_call__lambda_e96d0bd9424ee7e7202647083f01f5f6___ @ 0x180282290
 * Callers:
 *     _Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::Execute_::_1_::dtor$10 @ 0x1802D4F7A (_Microsoft--Diagnostics--StartTimeTravelDebuggingActionDef--Execute_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_1_::dtor$6 @ 0x1802D5064 (_Microsoft--Diagnostics--StopTimeTravelDebuggingActionDef--Execute_--_1_--dtor$6.c)
 * Callees:
 *     ?FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18021BA48 (-FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_e96d0bd9424ee7e7202647083f01f5f6___::_lambda_call__lambda_e96d0bd9424ee7e7202647083f01f5f6___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::TimeTravelDebuggingManager::FreeSlot(*(Microsoft::Diagnostics::TimeTravelDebuggingManager **)a1);
  }
}
