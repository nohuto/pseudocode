/*
 * XREFs of ??1PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x18032C018
 * Callers:
 *     _CFilePickerController::v_PerformPostPickerTasks_::_1_::dtor$0 @ 0x18033D2A5 (_CFilePickerController--v_PerformPostPickerTasks_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802FBC60 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FilePickerTelemetryDesktop::PerformPostPickerTasks::~PerformPostPickerTasks(
        FilePickerTelemetryDesktop::PerformPostPickerTasks *this)
{
  *(_QWORD *)this = &FilePickerTelemetryDesktop::PerformPostPickerTasks::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
