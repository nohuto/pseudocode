/*
 * XREFs of ??1GetAllowedFileTypes@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x18030D004
 * Callers:
 *     _CFileOpenPickerUIBase::get_AllowedFileTypes_::_1_::dtor$0 @ 0x1803104AA (_CFileOpenPickerUIBase--get_AllowedFileTypes_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802FBC60 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FilePickerTelemetryDesktop::GetAllowedFileTypes::~GetAllowedFileTypes(
        FilePickerTelemetryDesktop::GetAllowedFileTypes *this)
{
  *(_QWORD *)this = &FilePickerTelemetryDesktop::GetAllowedFileTypes::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
