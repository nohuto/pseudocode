/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x180595C64
 * Callers:
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x1802C1810 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     _CAutoPlayDirect::_ExecutePathWithSite_::_1_::dtor$5 @ 0x1802C1B1D (_CAutoPlayDirect--_ExecutePathWithSite_--_1_--dtor$5.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x180417650 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 *     _CExecuteVerbOnProperty::Execute_::_1_::dtor$7 @ 0x180417A0A (_CExecuteVerbOnProperty--Execute_--_1_--dtor$7.c)
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x18041B0E0 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     _COpenDefaultLocationCommand::Execute_::_1_::dtor$1 @ 0x18041B203 (_COpenDefaultLocationCommand--Execute_--_1_--dtor$1.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x1804C0854 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 *     __ExecuteItemCommand_::_1_::dtor$0 @ 0x1804C0A6E (__ExecuteItemCommand_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(CExecuteItem *this)
{
  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  SafeRelease<IShellItemArray>((__int64 *)this + 21);
  SafeRelease<IShellView>((__int64 *)this + 22);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 23);
}
