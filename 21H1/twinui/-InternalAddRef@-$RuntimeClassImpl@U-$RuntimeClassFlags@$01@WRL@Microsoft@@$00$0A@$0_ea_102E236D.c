/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@IAEKXZ @ 0x102E236D
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UAGKXZ @ 0x102E07F0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBa_ea_102E07F0.c)
 *     ?WorkAreaChanged@NotesManager@@EAGJKPBUtagRECT@@@Z @ 0x102F06B0 (-WorkAreaChanged@NotesManager@@EAGJKPBUtagRECT@@@Z.c)
 *     ?_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x102F1BF0 (-_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_.c)
 *     ?_PositionChangingTimerCallback@NotesManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x102F6FC0 (-_PositionChangingTimerCallback@NotesManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z.c)
 *     ?_ResetActivationTimeoutPolicyTimerCallback@NotesManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x102F75B0 (-_ResetActivationTimeoutPolicyTimerCallback@NotesManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP.c)
 *     ?_StartCloseApplication@NotesManager@@AAEJXZ @ 0x102F9ECC (-_StartCloseApplication@NotesManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::InternalAddRef(
        volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference(this + 25);
}
