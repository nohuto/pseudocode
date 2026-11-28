/*
 * XREFs of ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1802B0EE4
 * Callers:
 *     __lambda_7707b0b22f154c810a5b0f7a708d59dc_::operator()_::_1_::dtor$1 @ 0x1802B1AFD (__lambda_7707b0b22f154c810a5b0f7a708d59dc_--operator()_--_1_--dtor$1.c)
 *     _Windows::Internal::Shell::Chaining::ChainLink_ObjectWithSrwLock_::AppendChainLink_::_1_::dtor$1 @ 0x1802B2648 (_Windows--Internal--Shell--Chaining--ChainLink_ObjectWithSrwLock_--AppendChainLink_--_1_--dtor$1.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::dtor$2 @ 0x1802B5034 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--dtor$2.c)
 *     _ModalExperienceDialog::OnDismissed_::_1_::dtor$1 @ 0x1802B5CE1 (_ModalExperienceDialog--OnDismissed_--_1_--dtor$1.c)
 *     _ModalExperienceDialog::OnFramePositionChanged_::_1_::dtor$1 @ 0x1802B5F27 (_ModalExperienceDialog--OnFramePositionChanged_--_1_--dtor$1.c)
 *     _ModalExperienceDialog::OnPinnedChanged_::_1_::dtor$1 @ 0x1802B645E (_ModalExperienceDialog--OnPinnedChanged_--_1_--dtor$1.c)
 *     _ModalExperienceDialog::OnPinnedChanged_::_1_::dtor$4 @ 0x1802B6482 (_ModalExperienceDialog--OnPinnedChanged_--_1_--dtor$4.c)
 *     _ModalExperienceDialog::OnPinnedChanged_::_1_::dtor$5 @ 0x1802B648E (_ModalExperienceDialog--OnPinnedChanged_--_1_--dtor$5.c)
 *     __lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator()_::_1_::dtor$0 @ 0x1802CA3AE (__lambda_71a3d1a16b2fad9baf4fbf1577913bcb_--operator()_--_1_--dtor$0.c)
 *     __lambda_c08980453fdf8db8b180efb9baf16203_::operator()_::_1_::dtor$0 @ 0x1802CA496 (__lambda_c08980453fdf8db8b180efb9baf16203_--operator()_--_1_--dtor$0.c)
 *     __lambda_cf4a54e37f4b252ae80af3357949ac14_::operator()_::_1_::dtor$0 @ 0x1802CA538 (__lambda_cf4a54e37f4b252ae80af3357949ac14_--operator()_--_1_--dtor$0.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$2 @ 0x1802CF6B2 (_NotesManager--SetNotesThumbnail_--_1_--dtor$2.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$3 @ 0x1802CF6BE (_NotesManager--SetNotesThumbnail_--_1_--dtor$3.c)
 *     _NotesManager::_CheckForClosingViewDestruction_::_1_::dtor$2 @ 0x1802E0326 (_NotesManager--_CheckForClosingViewDestruction_--_1_--dtor$2.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$0 @ 0x1802E073E (_NotesManager--_CloseApplication_--_1_--dtor$0.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$4 @ 0x1802E07A4 (_NotesManager--_CloseApplication_--_1_--dtor$4.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$5 @ 0x1802E07E6 (_NotesManager--_CloseApplication_--_1_--dtor$5.c)
 *     _NotesManager::_CreateMainWindow_::_1_::dtor$4 @ 0x1802E10A9 (_NotesManager--_CreateMainWindow_--_1_--dtor$4.c)
 *     _NotesManager::_DismissViewForFrame_::_1_::dtor$2 @ 0x1802E1797 (_NotesManager--_DismissViewForFrame_--_1_--dtor$2.c)
 *     _NotesManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x1802E5F0E (_NotesManager--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$1.c)
 *     _NotesManager::_OnViewDestroyed_::_1_::dtor$4 @ 0x1802E6586 (_NotesManager--_OnViewDestroyed_--_1_--dtor$4.c)
 *     _NotesManager::_ShowView_::_1_::dtor$3 @ 0x1802E925C (_NotesManager--_ShowView_--_1_--dtor$3.c)
 *     _NotesManager::_StashPendingShowAsStandalone_::_1_::dtor$1 @ 0x1802E9764 (_NotesManager--_StashPendingShowAsStandalone_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingSizeAndPosition_::_1_::dtor$1 @ 0x1802E9901 (_NotesManager--_StashPendingSizeAndPosition_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingTrySetSize_::_1_::dtor$1 @ 0x1802E9AE5 (_NotesManager--_StashPendingTrySetSize_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingVisibility_::_1_::dtor$1 @ 0x1802E9C77 (_NotesManager--_StashPendingVisibility_--_1_--dtor$1.c)
 *     _CPickerInvoker::_CreatePickerController_::_1_::dtor$0 @ 0x18033EE18 (_CPickerInvoker--_CreatePickerController_--_1_--dtor$0.c)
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
