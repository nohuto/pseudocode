/*
 * XREFs of ?add_Dismissed@CMiracastBannerExperienceManager@@UAGJPAU?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10245FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAU?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@PAXPAUEventRegistrationToken@@@Z @ 0x101F76FE (-AddInternal@-$EventSource@U-$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@S.c)
 */

/*
 * Hex-Rays decompilation failed for ?add_Dismissed@CMiracastBannerExperienceManager@@UAGJPAU?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10245FE0
 * Reason: Hex-Rays returned no pseudocode for 0x10245FE0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010245FE0: mov     edi, edi
 * 0000000010245FE2: push    ebp; char *
 * 0000000010245FE3: mov     ebp, esp
 * 0000000010245FE5: mov     ecx, [ebp+arg_8]
 * 0000000010245FE8: push    esi; unsigned int
 * 0000000010245FE9: test    ecx, ecx
 * 0000000010245FEB: jnz     short loc_10246009
 * 0000000010245FED: mov     esi, 80004003h
 * 0000000010245FF2: mov     edx, 175h
 * 0000000010245FF7: mov     ecx, [ebp+4]
 * 0000000010245FFA: push    esi; void *
 * 0000000010245FFB: push    offset aShellTwinuiExp_7; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010246000: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010246005: mov     eax, esi
 * 0000000010246007: jmp     short loc_10246035
 * 0000000010246009: mov     edx, [ebp+arg_4]
 * 000000001024600C: test    edx, edx
 * 000000001024600E: jnz     short loc_1024601C
 * 0000000010246010: mov     esi, 80070057h
 * 0000000010246015: mov     edx, 176h
 * 000000001024601A: jmp     short loc_10245FF7
 * 000000001024601C: and     dword ptr [ecx], 0
 * 000000001024601F: and     dword ptr [ecx+4], 0
 * 0000000010246023: mov     eax, [edx]
 * 0000000010246025: push    ecx; int
 * 0000000010246026: mov     ecx, [ebp+arg_0]
 * 0000000010246029: push    dword ptr [eax+0Ch]; void *
 * 000000001024602C: push    edx; struct IUnknown *
 * 000000001024602D: lea     ecx, [ecx+34h]
 * 0000000010246030: call    ?AddInternal@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAU?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@PAXPAUEventRegistrationToken@@@Z; Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *> *,void *,EventRegistrationToken *)
 * 0000000010246035: pop     esi
 * 0000000010246036: pop     ebp
 * 0000000010246037: retn    0Ch
 */
