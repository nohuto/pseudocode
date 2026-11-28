/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180146CA0
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem_::_1_::dtor$3 @ 0x1802C0DAE (_Microsoft--Diagnostics--AsimovUploadWorkItem--AsimovUploadWorkItem_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::TimeTravelDebuggingManager::TimeTravelDebuggingManager_::_1_::dtor$2 @ 0x1802CF74D (_Microsoft--Diagnostics--TimeTravelDebuggingManager--TimeTravelDebuggingManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::Execute_::_1_::dtor$8 @ 0x1802D6F88 (_Microsoft--Diagnostics--StartTimeTravelDebuggingActionDef--Execute_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_1_::dtor$3 @ 0x1802D7060 (_Microsoft--Diagnostics--StopTimeTravelDebuggingActionDef--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_1_::dtor$5 @ 0x1802D7072 (_Microsoft--Diagnostics--StopTimeTravelDebuggingActionDef--Execute_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>::_Destroy(__int64 a1)
{
  std::wstring::_Tidy_deallocate((char **)(a1 + 24));
}
