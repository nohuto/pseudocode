/*
 * XREFs of ??1SetShowFrequent@FileExplorerTelemetry@@QEAA@XZ @ 0x1805A9D64
 * Callers:
 *     _HomeFolderSettings::SetShowFrequent_::_1_::dtor$0 @ 0x1805AA539 (_HomeFolderSettings--SetShowFrequent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020761C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 */

void __fastcall FileExplorerTelemetry::SetShowFrequent::~SetShowFrequent(FileExplorerTelemetry::SetShowFrequent *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::SetShowFrequent::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
