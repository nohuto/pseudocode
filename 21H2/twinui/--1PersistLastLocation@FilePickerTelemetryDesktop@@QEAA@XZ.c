/*
 * XREFs of ??1PersistLastLocation@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x18033F908
 * Callers:
 *     _CPickerStatePersistence::PersistLastLocation_::_1_::dtor$0 @ 0x18033FE87 (_CPickerStatePersistence--PersistLastLocation_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802FDE20 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FilePickerTelemetryDesktop::PersistLastLocation::~PersistLastLocation(
        FilePickerTelemetryDesktop::PersistLastLocation *this)
{
  *(_QWORD *)this = &FilePickerTelemetryDesktop::PersistLastLocation::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
