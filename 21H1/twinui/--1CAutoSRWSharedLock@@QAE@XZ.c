/*
 * XREFs of ??1CAutoSRWSharedLock@@QAE@XZ @ 0x100AE54E
 * Callers:
 *     ?_FindFrameWrapper@NotesManager@@AAEJPAUIApplicationFrame@@AAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x100D81A6 (-_FindFrameWrapper@NotesManager@@AAEJPAUIApplicationFrame@@AAV-$ComPtr@UIApplicationFrameWrapper.c)
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AAEJXZ @ 0x1010867B (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AAEJXZ.c)
 *     ?_SubscribeToServicesInner@NotesManager@@AAEJPAUIServiceProvider@@@Z @ 0x10108741 (-_SubscribeToServicesInner@NotesManager@@AAEJPAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@NotesManager@@EAGJPAUIServiceProvider@@@Z @ 0x101089C0 (-UnsubscribeFromServices@NotesManager@@EAGJPAUIServiceProvider@@@Z.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x102CD340 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@W.c)
 *     ?IsFocusOnAnyNote@NotesManager@@EAGJPAH@Z @ 0x102E2440 (-IsFocusOnAnyNote@NotesManager@@EAGJPAH@Z.c)
 *     ?OnIdleStateFlagsChanged@NotesManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x102E3B50 (-OnIdleStateFlagsChanged@NotesManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?_CloseApplication@NotesManager@@AAEJXZ @ 0x102F0A5A (-_CloseApplication@NotesManager@@AAEJXZ.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AAEJXZ @ 0x102F1F02 (-_FixUpNoteWindowOwners@NotesManager@@AAEJXZ.c)
 *     ?_FocusOnNextView@NotesManager@@AAEJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x102F2A43 (-_FocusOnNextView@NotesManager@@AAEJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AAEJABUViewInfo@1@AAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x102F2E91 (-_GetExistingWindowSizeAndPositions@NotesManager@@AAEJABUViewInfo@1@AAV-$vector@UtagRECT@@V-$all.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AAEJPAPAUHMONITOR__@@@Z @ 0x102F36D0 (-_GetMonitorForAllStickies@NotesManager@@AAEJPAPAUHMONITOR__@@@Z.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AAEJAAV?$vector@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@@Z @ 0x102F37DA (-_GetNoteFrameWindows@NotesManager@@AAEJAAV-$vector@PAUHWND__@@V-$allocator@PAUHWND__@@@std@@@st.c)
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F4116 (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJPAUIViewWrapper@ViewManagerI.c)
 *     ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AAEJXZ @ 0x102F4A4D (-_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AAEJXZ.c)
 *     ?_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJXZ @ 0x102F4DB7 (-_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJXZ.c)
 *     ?_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F5175 (-_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AAEJXZ @ 0x102F5B32 (-_MoveFocusToLastActiveWindow@NotesManager@@AAEJXZ.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z @ 0x102F5F83 (-_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AAEJABV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x102F663C (-_NotifyWindowSizePositionChange@NotesManager@@AAEJABV-$ComPtr@UIApplicationFrameWrapper@@@WRL@M.c)
 *     ?_OnViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F69CE (-_OnViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 *     ?_SetFocusToAnotherView@NotesManager@@AAEJ_N@Z @ 0x102F7996 (-_SetFocusToAnotherView@NotesManager@@AAEJ_N@Z.c)
 *     ?_SetIconBitmap@NotesManager@@AAEJHH@Z @ 0x102F7D42 (-_SetIconBitmap@NotesManager@@AAEJHH@Z.c)
 *     ?_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9845 (-_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 *     ?_WaitForWindowReadyForPresentation@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102FB5E3 (-_WaitForWindowReadyForPresentation@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QAEJXZ @ 0x1032B3B0 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QAEJXZ.c)
 *     ?Cancel@CPickerInvoker@@QAEJXZ @ 0x1033CB5E (-Cancel@CPickerInvoker@@QAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CAutoSRWSharedLock::~CAutoSRWSharedLock(PSRWLOCK *this)
{
  if ( *this )
    ReleaseSRWLockShared(*this);
}
