/*
 * XREFs of ??1_lambda_facec3251b24a382fbc22ef739739e07_@@QAE@XZ @ 0x10131985
 * Callers:
 *     ??0CInputDialExperienceManager@@QAE@XZ @ 0x100F0C9D (--0CInputDialExperienceManager@@QAE@XZ.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z @ 0x100FE050 (-SubscribeToServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CGlobalRudeWindowManager@@UAGJPAUIServiceProvider@@@Z @ 0x100FE390 (-SubscribeToServices@CGlobalRudeWindowManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CKeyboardOcclusionMitigation@@UAGJPAUIServiceProvider@@@Z @ 0x10102020 (-SubscribeToServices@CKeyboardOcclusionMitigation@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z @ 0x10104ED0 (-SubscribeToServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z.c)
 *     ??0ModalWindowExperienceManager@@QAE@XZ @ 0x10114AB5 (--0ModalWindowExperienceManager@@QAE@XZ.c)
 *     ??0CompactOverlayManager@@QAE@XZ @ 0x1011A085 (--0CompactOverlayManager@@QAE@XZ.c)
 *     ?SubscribeToServices@CBamThrottleSettings@@UAGJPAUIServiceProvider@@@Z @ 0x1011F930 (-SubscribeToServices@CBamThrottleSettings@@UAGJPAUIServiceProvider@@@Z.c)
 *     ??$Register@UIImmersiveShellHookService@@P81@AGJPBIIPAUIImmersiveShellHookNotification@@PAK@ZP81@AGJK@ZPBIIPAVCGlobalRudeWindowManager@@@SmartCookie@@QAEJPAUIImmersiveShellHookService@@P81@AGJPBIIPAUIImmersiveShellHookNotification@@PAK@ZP81@AGJK@Z1IPAVCGlobalRudeWindowManager@@@Z @ 0x101235F6 (--$Register@UIImmersiveShellHookService@@P81@AGJPBIIPAUIImmersiveShellHookNotification@@PAK@ZP81.c)
 *     ?UnsubscribeFromServices@CBamThrottleSettings@@UAGJPAUIServiceProvider@@@Z @ 0x101D65B0 (-UnsubscribeFromServices@CBamThrottleSettings@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z @ 0x101DDB10 (-UnsubscribeFromServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z.c)
 *     ??$Register@UIImmersiveShellHookService@@P81@AGJPBIIPAUIImmersiveShellHookNotification@@PAK@ZP81@AGJK@ZPBIIPAVCompactOverlayManager@@@SmartCookie@@QAEJPAUIImmersiveShellHookService@@P81@AGJPBIIPAUIImmersiveShellHookNotification@@PAK@ZP81@AGJK@Z1IPAVCompactOverlayManager@@@Z @ 0x101E8FAD (--$Register@UIImmersiveShellHookService@@P81@AGJPBIIPAUIImmersiveShellHookNotificati_ea_101E8FAD.c)
 *     ?UnsubscribeFromServices@CKeyboardOcclusionMitigation@@UAGJPAUIServiceProvider@@@Z @ 0x102AE9F0 (-UnsubscribeFromServices@CKeyboardOcclusionMitigation@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x102D0F50 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?_UnRegisterForHookService@ModalWindowExperienceManager@@AAEXXZ @ 0x102D6028 (-_UnRegisterForHookService@ModalWindowExperienceManager@@AAEXXZ.c)
 *     ?UnsubscribeFromServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z @ 0x102D87A0 (-UnsubscribeFromServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __thiscall _lambda_facec3251b24a382fbc22ef739739e07_::~_lambda_facec3251b24a382fbc22ef739739e07_(int *this)
{
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(this);
}
