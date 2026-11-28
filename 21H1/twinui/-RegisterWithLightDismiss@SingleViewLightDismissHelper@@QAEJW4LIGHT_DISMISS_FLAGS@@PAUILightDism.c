/*
 * XREFs of ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDismissNotification@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025FDC5
 * Callers:
 *     _lambda_d331449a24916b84973d1d0fbd7d23ee_::operator() @ 0x1013C2F5 (_lambda_d331449a24916b84973d1d0fbd7d23ee_--operator().c)
 *     ?OnViewShown@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102471E0 (-OnViewShown@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShown@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10253350 (-OnViewShown@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShown@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102595A0 (-OnViewShown@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDismissNotification@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025FCED (-InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AAEJW4LIGHT_DISMISS_FLAGS@@PAUIL.c)
 */

/*
 * Hex-Rays decompilation failed for ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDismissNotification@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025FDC5
 * Reason: Hex-Rays returned no pseudocode for 0x1025FDC5
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001025FDC5: mov     edi, edi
 * 000000001025FDC7: push    ebp; char *
 * 000000001025FDC8: mov     ebp, esp
 * 000000001025FDCA: push    esi; unsigned int
 * 000000001025FDCB: push    [ebp+arg_8]
 * 000000001025FDCE: push    [ebp+arg_4]
 * 000000001025FDD1: push    [ebp+arg_0]
 * 000000001025FDD4: call    ?InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDismissNotification@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z; SingleViewLightDismissHelper::InternalRegisterWithLightDismiss(LIGHT_DISMISS_FLAGS,ILightDismissNotification *,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)
 * 000000001025FDD9: mov     esi, eax
 * 000000001025FDDB: test    esi, esi
 * 000000001025FDDD: jns     short loc_1025FDF0
 * 000000001025FDDF: mov     ecx, [ebp+4]
 * 000000001025FDE2: push    esi; void *
 * 000000001025FDE3: push    offset aShellTwinuiExp_17; "shell\\twinui\\experiencemanagers\\core"...
 * 000000001025FDE8: push    3Ch ; '<'
 * 000000001025FDEA: pop     edx
 * 000000001025FDEB: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001025FDF0: mov     eax, esi
 * 000000001025FDF2: pop     esi
 * 000000001025FDF3: pop     ebp
 * 000000001025FDF4: retn    0Ch
 */
