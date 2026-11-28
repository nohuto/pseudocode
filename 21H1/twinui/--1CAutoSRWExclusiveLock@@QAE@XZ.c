/*
 * XREFs of ??1CAutoSRWExclusiveLock@@QAE@XZ @ 0x102CAC99
 * Callers:
 *     _lambda_aba55d14837ff1ea319e0474d3bec1f4_::operator() @ 0x101431AC (_lambda_aba55d14837ff1ea319e0474d3bec1f4_--operator().c)
 *     ?AppendChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MAGJPAUIChainLink@2345@@Z @ 0x102CBAC0 (-AppendChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MAGJPAUIChain.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x102CD340 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@W.c)
 *     ?OnDismissed@ModalExperienceDialog@@QAEXXZ @ 0x102CDF66 (-OnDismissed@ModalExperienceDialog@@QAEXXZ.c)
 *     ?OnFramePositionChanged@ModalExperienceDialog@@QAEXXZ @ 0x102CE07E (-OnFramePositionChanged@ModalExperienceDialog@@QAEXXZ.c)
 *     ?OnPinnedChanged@ModalExperienceDialog@@UAGJH@Z @ 0x102CE270 (-OnPinnedChanged@ModalExperienceDialog@@UAGJH@Z.c)
 *     _lambda_a849b002111ad405b27c07d3104a0679_::operator() @ 0x102E0529 (_lambda_a849b002111ad405b27c07d3104a0679_--operator().c)
 *     _lambda_db281b4827670d8f4c22f3d2e22b122e_::operator() @ 0x102E05B1 (_lambda_db281b4827670d8f4c22f3d2e22b122e_--operator().c)
 *     _lambda_e974ebe308a5c68272af8acf1220fd20_::operator() @ 0x102E066A (_lambda_e974ebe308a5c68272af8acf1220fd20_--operator().c)
 *     ?SetNotesThumbnail@NotesManager@@EAGJIPAE@Z @ 0x102E4980 (-SetNotesThumbnail@NotesManager@@EAGJIPAE@Z.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F08F2 (-_CheckForClosingViewDestruction@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_CloseApplication@NotesManager@@AAEJXZ @ 0x102F0A5A (-_CloseApplication@NotesManager@@AAEJXZ.c)
 *     ?_CreateMainWindow@NotesManager@@AAEJXZ @ 0x102F1408 (-_CreateMainWindow@NotesManager@@AAEJXZ.c)
 *     ?_DismissViewForFrame@NotesManager@@AAEJPAUIApplicationFrame@@@Z @ 0x102F1C58 (-_DismissViewForFrame@NotesManager@@AAEJPAUIApplicationFrame@@@Z.c)
 *     ?_OnClientWindowReadyForPresentationChanged@NotesManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x102F6810 (-_OnClientWindowReadyForPresentationChanged@NotesManager@@AAEJPAUIClientWindowState@ViewManagerI.c)
 *     ?_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F6BFB (-_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9845 (-_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 *     ?_StashPendingShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z @ 0x102FA125 (-_StashPendingShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z.c)
 *     ?_StashPendingSizeAndPosition@NotesManager@@AAEJIABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102FA486 (-_StashPendingSizeAndPosition@NotesManager@@AAEJIABUtagSIZE@@ABUtagPOINT@@@Z.c)
 *     ?_StashPendingTrySetSize@NotesManager@@AAEJIABUtagSIZE@@@Z @ 0x102FA818 (-_StashPendingTrySetSize@NotesManager@@AAEJIABUtagSIZE@@@Z.c)
 *     ?_StashPendingVisibility@NotesManager@@AAEJIABUNoteShowPreferences@1@@Z @ 0x102FAB8B (-_StashPendingVisibility@NotesManager@@AAEJIABUNoteShowPreferences@1@@Z.c)
 *     ?_CreatePickerController@CPickerInvoker@@IAEJPAUHWND__@@PAPAUIPickerController@@@Z @ 0x1033CCEE (-_CreatePickerController@CPickerInvoker@@IAEJPAUHWND__@@PAPAUIPickerController@@@Z.c)
 *     ?DoAsyncProjectionTask@CProjectionManager@@UAGJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2PAUIAsyncCallback@@@Z @ 0x103403F0 (-DoAsyncProjectionTask@CProjectionManager@@UAGJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2PAUIAsync.c)
 * Callees:
 *     <none>
 */

void __thiscall CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(PSRWLOCK *this)
{
  if ( *this )
    ReleaseSRWLockExclusive(*this);
}
