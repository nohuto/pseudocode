/*
 * XREFs of ?add_OverlayDisplayFullscreenChanged@GamingOverlayExperienceManager@@UAGJPAU?$IEventHandler@_N@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10101CB0
 * Callers:
 *     ?SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z @ 0x10102BF0 (-SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Add@?$AgileEventSource@U?$IEventHandler@_N@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAU?$IEventHandler@_N@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10101626 (-Add@-$AgileEventSource@U-$IEventHandler@_N@Foundation@Windows@@U-$InvokeModeOptions@$0-1@WRL@Mi.c)
 */

/*
 * Hex-Rays decompilation failed for ?add_OverlayDisplayFullscreenChanged@GamingOverlayExperienceManager@@UAGJPAU?$IEventHandler@_N@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10101CB0
 * Reason: Hex-Rays returned no pseudocode for 0x10101CB0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010101CB0: mov     edi, edi
 * 0000000010101CB2: push    ebp; char *
 * 0000000010101CB3: mov     ebp, esp
 * 0000000010101CB5: cmp     [ebp+arg_4], 0
 * 0000000010101CB9: push    esi; unsigned int
 * 0000000010101CBA: jz      loc_10190C6D
 * 0000000010101CC0: cmp     [ebp+arg_8], 0
 * 0000000010101CC4: jz      loc_10190C74
 * 0000000010101CCA: push    [ebp+arg_8]
 * 0000000010101CCD: mov     ecx, [ebp+arg_0]
 * 0000000010101CD0: push    [ebp+arg_4]
 * 0000000010101CD3: lea     ecx, [ecx+250h]
 * 0000000010101CD9: call    ?Add@?$AgileEventSource@U?$IEventHandler@_N@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAU?$IEventHandler@_N@Foundation@Windows@@PAUEventRegistrationToken@@@Z; Microsoft::WRL::AgileEventSource<Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(Windows::Foundation::IEventHandler<bool> *,EventRegistrationToken *)
 * 0000000010101CDE: mov     esi, eax
 * 0000000010101CE0: test    esi, esi
 * 0000000010101CE2: js      loc_10190C80
 * 0000000010101CE8: xor     eax, eax
 * 0000000010101CEA: pop     esi
 * 0000000010101CEB: pop     ebp
 * 0000000010101CEC: retn    0Ch
 * 0000000010190C6D: mov     edx, 0CB8h
 * 0000000010190C72: jmp     short loc_10190C79
 * 0000000010190C74: mov     edx, 0CB9h
 * 0000000010190C79: mov     esi, 80004003h
 * 0000000010190C7E: jmp     short loc_10190C85
 * 0000000010190C80: mov     edx, 0CBBh
 * 0000000010190C85: mov     ecx, [ebp+4]
 * 0000000010190C88: push    esi; void *
 * 0000000010190C89: push    offset aShellTwinuiGam; "shell\\twinui\\gamingoverlayexperiencem"...
 * 0000000010190C8E: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010190C93: mov     eax, esi
 * 0000000010190C95: jmp     loc_10101CEA
 */
