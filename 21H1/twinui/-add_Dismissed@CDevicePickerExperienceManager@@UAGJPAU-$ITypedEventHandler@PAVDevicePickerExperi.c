/*
 * XREFs of ?add_Dismissed@CDevicePickerExperienceManager@@UAGJPAU?$ITypedEventHandler@PAVDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10247770
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAU?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@PAXPAUEventRegistrationToken@@@Z @ 0x101F76FE (-AddInternal@-$EventSource@U-$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@S.c)
 */

/*
 * Hex-Rays decompilation failed for ?add_Dismissed@CDevicePickerExperienceManager@@UAGJPAU?$ITypedEventHandler@PAVDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10247770
 * Reason: Hex-Rays returned no pseudocode for 0x10247770
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010247770: mov     edi, edi
 * 0000000010247772: push    ebp; char *
 * 0000000010247773: mov     ebp, esp
 * 0000000010247775: mov     ecx, [ebp+arg_8]
 * 0000000010247778: push    esi; unsigned int
 * 0000000010247779: test    ecx, ecx
 * 000000001024777B: jnz     short loc_10247799
 * 000000001024777D: mov     esi, 80004003h
 * 0000000010247782: mov     edx, 0DDh
 * 0000000010247787: mov     ecx, [ebp+4]
 * 000000001024778A: push    esi; void *
 * 000000001024778B: push    offset aShellTwinuiExp_2; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010247790: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010247795: mov     eax, esi
 * 0000000010247797: jmp     short loc_102477C5
 * 0000000010247799: mov     edx, [ebp+arg_4]
 * 000000001024779C: test    edx, edx
 * 000000001024779E: jnz     short loc_102477AC
 * 00000000102477A0: mov     esi, 80070057h
 * 00000000102477A5: mov     edx, 0DEh
 * 00000000102477AA: jmp     short loc_10247787
 * 00000000102477AC: and     dword ptr [ecx], 0
 * 00000000102477AF: and     dword ptr [ecx+4], 0
 * 00000000102477B3: mov     eax, [edx]
 * 00000000102477B5: push    ecx; int
 * 00000000102477B6: mov     ecx, [ebp+arg_0]
 * 00000000102477B9: push    dword ptr [eax+0Ch]; void *
 * 00000000102477BC: push    edx; struct IUnknown *
 * 00000000102477BD: lea     ecx, [ecx+48h]
 * 00000000102477C0: call    ?AddInternal@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAU?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@PAXPAUEventRegistrationToken@@@Z; Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *> *,void *,EventRegistrationToken *)
 * 00000000102477C5: pop     esi
 * 00000000102477C6: pop     ebp
 * 00000000102477C7: retn    0Ch
 */
