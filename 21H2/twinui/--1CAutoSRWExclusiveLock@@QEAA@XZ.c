/*
 * XREFs of ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1802B3130
 * Callers:
 *     __lambda_7707b0b22f154c810a5b0f7a708d59dc_::operator()_::_1_::dtor$1 @ 0x1802B3D3D (__lambda_7707b0b22f154c810a5b0f7a708d59dc_--operator()_--_1_--dtor$1.c)
 *     _Windows::Internal::Shell::Chaining::ChainLink_ObjectWithSrwLock_::AppendChainLink_::_1_::dtor$1 @ 0x1802B4888 (_Windows--Internal--Shell--Chaining--ChainLink_ObjectWithSrwLock_--AppendChainLink_--_1_--dtor$1.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::dtor$2 @ 0x1802B7244 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--dtor$2.c)
 *     _ModalExperienceDialog::OnDismissed_::_1_::dtor$1 @ 0x1802B7EF1 (_ModalExperienceDialog--OnDismissed_--_1_--dtor$1.c)
 *     _ModalExperienceDialog::OnFramePositionChanged_::_1_::dtor$1 @ 0x1802B8137 (_ModalExperienceDialog--OnFramePositionChanged_--_1_--dtor$1.c)
 *     _ModalExperienceDialog::OnPinnedChanged_::_1_::dtor$1 @ 0x1802B866E (_ModalExperienceDialog--OnPinnedChanged_--_1_--dtor$1.c)
 *     _ModalExperienceDialog::OnPinnedChanged_::_1_::dtor$4 @ 0x1802B8692 (_ModalExperienceDialog--OnPinnedChanged_--_1_--dtor$4.c)
 *     _ModalExperienceDialog::OnPinnedChanged_::_1_::dtor$5 @ 0x1802B869E (_ModalExperienceDialog--OnPinnedChanged_--_1_--dtor$5.c)
 *     __lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator()_::_1_::dtor$0 @ 0x1802CC5BE (__lambda_71a3d1a16b2fad9baf4fbf1577913bcb_--operator()_--_1_--dtor$0.c)
 *     __lambda_c08980453fdf8db8b180efb9baf16203_::operator()_::_1_::dtor$0 @ 0x1802CC6A6 (__lambda_c08980453fdf8db8b180efb9baf16203_--operator()_--_1_--dtor$0.c)
 *     __lambda_cf4a54e37f4b252ae80af3357949ac14_::operator()_::_1_::dtor$0 @ 0x1802CC748 (__lambda_cf4a54e37f4b252ae80af3357949ac14_--operator()_--_1_--dtor$0.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$2 @ 0x1802D18C2 (_NotesManager--SetNotesThumbnail_--_1_--dtor$2.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$3 @ 0x1802D18CE (_NotesManager--SetNotesThumbnail_--_1_--dtor$3.c)
 *     _NotesManager::_CheckForClosingViewDestruction_::_1_::dtor$2 @ 0x1802E2536 (_NotesManager--_CheckForClosingViewDestruction_--_1_--dtor$2.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$0 @ 0x1802E294E (_NotesManager--_CloseApplication_--_1_--dtor$0.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$4 @ 0x1802E29B4 (_NotesManager--_CloseApplication_--_1_--dtor$4.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$5 @ 0x1802E29F6 (_NotesManager--_CloseApplication_--_1_--dtor$5.c)
 *     _NotesManager::_CreateMainWindow_::_1_::dtor$4 @ 0x1802E32B9 (_NotesManager--_CreateMainWindow_--_1_--dtor$4.c)
 *     _NotesManager::_DismissViewForFrame_::_1_::dtor$2 @ 0x1802E39A7 (_NotesManager--_DismissViewForFrame_--_1_--dtor$2.c)
 *     _NotesManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x1802E811E (_NotesManager--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$1.c)
 *     _NotesManager::_OnViewDestroyed_::_1_::dtor$4 @ 0x1802E8796 (_NotesManager--_OnViewDestroyed_--_1_--dtor$4.c)
 *     _NotesManager::_ShowView_::_1_::dtor$3 @ 0x1802EB46C (_NotesManager--_ShowView_--_1_--dtor$3.c)
 *     _NotesManager::_StashPendingShowAsStandalone_::_1_::dtor$1 @ 0x1802EB974 (_NotesManager--_StashPendingShowAsStandalone_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingSizeAndPosition_::_1_::dtor$1 @ 0x1802EBB11 (_NotesManager--_StashPendingSizeAndPosition_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingTrySetSize_::_1_::dtor$1 @ 0x1802EBCF5 (_NotesManager--_StashPendingTrySetSize_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingVisibility_::_1_::dtor$1 @ 0x1802EBE87 (_NotesManager--_StashPendingVisibility_--_1_--dtor$1.c)
 *     _CPickerInvoker::_CreatePickerController_::_1_::dtor$0 @ 0x180341038 (_CPickerInvoker--_CreatePickerController_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *this;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
