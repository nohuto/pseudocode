/*
 * XREFs of ??1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CBD64
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x1802D1C00 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 *     _NotesManager::SetWindowSpatialData_::_1_::dtor$0 @ 0x1802D1D69 (_NotesManager--SetWindowSpatialData_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802CCBDC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::SetWindowSpatialData::~SetWindowSpatialData(
        NotesManagerTelemetry::SetWindowSpatialData *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::SetWindowSpatialData::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
