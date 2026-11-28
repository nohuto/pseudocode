/*
 * XREFs of ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YGHPAUHSTRING__@@0@Z @ 0x100CF3C4
 * Callers:
 *     ??8Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z @ 0x1009C77D (--8Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z.c)
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z @ 0x100AFBE0 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z.c)
 *     ?CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropertyStoreHelper@wil@@PAPAUIJumpListItem@235@@Z @ 0x100D4432 (-CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropert.c)
 *     ??9Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z @ 0x1021FFDC (--9Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJ_KW4ActivationSource@2345@PAUHSTRING__@@PAUHWND__@@@Z @ 0x10222B06 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 *     ??8Wrappers@WRL@Microsoft@@YG_NABQAUHSTRING__@@ABVHStringReference@012@@Z @ 0x1024C07F (--8Wrappers@WRL@Microsoft@@YG_NABQAUHSTRING__@@ABVHStringReference@012@@Z.c)
 *     ?OnEventQueued@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1024CBA0 (-OnEventQueued@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@P.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 *     ?OnEventQueued@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10258CA0 (-OnEventQueued@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@PAUHSTRING__.c)
 *     ?OnEventQueued@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1028F5D0 (-OnEventQueued@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAU.c)
 *     ?Invoke@CScreenshotDataProviderHandler@@UAGJPAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103FAB50 (-Invoke@CScreenshotDataProviderHandler@@UAGJPAUIDataProviderRequest@DataTransfer@ApplicationMode.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x1014EF83 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YGHPAUHSTRING__@@0@Z @ 0x100CF3C4
 * Reason: Hex-Rays returned no pseudocode for 0x100CF3C4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100CF3C4: mov     edi, edi
 * 00000000100CF3C6: push    ebp; int
 * 00000000100CF3C7: mov     ebp, esp
 * 00000000100CF3C9: push    ecx; this
 * 00000000100CF3CA: and     [ebp+result], 0
 * 00000000100CF3CE: lea     eax, [ebp+result]
 * 00000000100CF3D1: push    eax; result
 * 00000000100CF3D2: push    edx; string2
 * 00000000100CF3D3: push    ecx; string1
 * 00000000100CF3D4: call    ds:__imp__WindowsCompareStringOrdinal@12; WindowsCompareStringOrdinal(x,x,x)
 * 00000000100CF3DA: test    eax, eax
 * 00000000100CF3DC: js      short loc_100CF3E3
 * 00000000100CF3DE: mov     eax, [ebp+result]
 * 00000000100CF3E1: leave
 * 00000000100CF3E2: retn
 * 00000000100CF3E3: mov     ecx, eax
 * 00000000100CF3E5: call    ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z; Microsoft::WRL::Details::RaiseException(long,ulong)
 * 00000000100CF3EA: int     3; Trap to Debugger
 */
