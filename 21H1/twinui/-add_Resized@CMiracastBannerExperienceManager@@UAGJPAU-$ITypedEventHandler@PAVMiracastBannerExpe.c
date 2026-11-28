/*
 * XREFs of ?add_Resized@CMiracastBannerExperienceManager@@UAGJPAU?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10246040
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAU?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@PAXPAUEventRegistrationToken@@@Z @ 0x101F76FE (-AddInternal@-$EventSource@U-$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@S.c)
 */

/*
 * Hex-Rays decompilation failed for ?add_Resized@CMiracastBannerExperienceManager@@UAGJPAU?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10246040
 * Reason: Hex-Rays returned no pseudocode for 0x10246040
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010246040: mov     edi, edi
 * 0000000010246042: push    ebp; char *
 * 0000000010246043: mov     ebp, esp
 * 0000000010246045: mov     ecx, [ebp+arg_8]
 * 0000000010246048: push    esi; unsigned int
 * 0000000010246049: test    ecx, ecx
 * 000000001024604B: jnz     short loc_10246069
 * 000000001024604D: mov     esi, 80004003h
 * 0000000010246052: mov     edx, 182h
 * 0000000010246057: mov     ecx, [ebp+4]
 * 000000001024605A: push    esi; void *
 * 000000001024605B: push    offset aShellTwinuiExp_7; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010246060: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010246065: mov     eax, esi
 * 0000000010246067: jmp     short loc_10246095
 * 0000000010246069: mov     edx, [ebp+arg_4]
 * 000000001024606C: test    edx, edx
 * 000000001024606E: jnz     short loc_1024607C
 * 0000000010246070: mov     esi, 80070057h
 * 0000000010246075: mov     edx, 183h
 * 000000001024607A: jmp     short loc_10246057
 * 000000001024607C: and     dword ptr [ecx], 0
 * 000000001024607F: and     dword ptr [ecx+4], 0
 * 0000000010246083: mov     eax, [edx]
 * 0000000010246085: push    ecx; int
 * 0000000010246086: mov     ecx, [ebp+arg_0]
 * 0000000010246089: push    dword ptr [eax+0Ch]; void *
 * 000000001024608C: push    edx; struct IUnknown *
 * 000000001024608D: lea     ecx, [ecx+40h]
 * 0000000010246090: call    ?AddInternal@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAU?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@PAXPAUEventRegistrationToken@@@Z; Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *> *,void *,EventRegistrationToken *)
 * 0000000010246095: pop     esi
 * 0000000010246096: pop     ebp
 * 0000000010246097: retn    0Ch
 */
