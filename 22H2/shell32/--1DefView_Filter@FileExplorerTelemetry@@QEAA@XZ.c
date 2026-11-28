/*
 * XREFs of ??1DefView_Filter@FileExplorerTelemetry@@QEAA@XZ @ 0x180204B7C
 * Callers:
 *     _CDefView::_InvokeFilterOperation_::_1_::dtor$0 @ 0x18021E367 (_CDefView--_InvokeFilterOperation_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020761C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 */

void __fastcall FileExplorerTelemetry::DefView_Filter::~DefView_Filter(FileExplorerTelemetry::DefView_Filter *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::DefView_Filter::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
