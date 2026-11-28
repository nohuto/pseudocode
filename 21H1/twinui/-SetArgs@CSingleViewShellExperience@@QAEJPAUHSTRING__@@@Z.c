/*
 * XREFs of ?SetArgs@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z @ 0x1025D973
 * Callers:
 *     ?Initialize@CMiracastBannerExperienceManager@@UAGJXZ @ 0x10244710 (-Initialize@CMiracastBannerExperienceManager@@UAGJXZ.c)
 *     ?Initialize@CDevicePickerExperienceManager@@UAGJU_GUID@@K_K@Z @ 0x10246B40 (-Initialize@CDevicePickerExperienceManager@@UAGJU_GUID@@K_K@Z.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z @ 0x1024B295 (-TransitionToState@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DA1F (-ShowPicker@CSharePickerExperienceManager@@AAEJXZ.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AAEJPBG@Z @ 0x10253D86 (-Show@CPenWorkspaceExperienceManager@@AAEJPBG@Z.c)
 *     ?ShowViewExperience@CInputDialExperienceManager@@UAEJXZ @ 0x10291980 (-ShowViewExperience@CInputDialExperienceManager@@UAEJXZ.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetArgs@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z @ 0x1025D973
 * Reason: Hex-Rays returned no pseudocode for 0x1025D973
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001025D973: mov     edi, edi
 * 000000001025D975: push    ebp; char *
 * 000000001025D976: mov     ebp, esp
 * 000000001025D978: push    esi; unsigned int
 * 000000001025D979: lea     eax, [ebp+arg_0]
 * 000000001025D97C: push    eax; HSTRING *
 * 000000001025D97D: call    ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z; Microsoft::WRL::Wrappers::HString::Set(HSTRING__ * const &)
 * 000000001025D982: mov     esi, eax
 * 000000001025D984: test    esi, esi
 * 000000001025D986: jns     short loc_1025D99F
 * 000000001025D988: mov     ecx, [ebp+4]
 * 000000001025D98B: mov     edx, 41Ah
 * 000000001025D990: push    esi; void *
 * 000000001025D991: push    offset aShellTwinuiExp_9; "shell\\twinui\\experiencemanagers\\core"...
 * 000000001025D996: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001025D99B: mov     eax, esi
 * 000000001025D99D: jmp     short loc_1025D9A1
 * 000000001025D99F: xor     eax, eax
 * 000000001025D9A1: pop     esi
 * 000000001025D9A2: pop     ebp
 * 000000001025D9A3: retn    4
 */
