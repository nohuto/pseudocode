/*
 * XREFs of ?remove_OverlayDisplayFullscreenChanged@GamingOverlayExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x10277D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJUEventRegistrationToken@@@Z @ 0x101FC976 (-Remove@-$EventSource@U-$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows.c)
 */

/*
 * Hex-Rays decompilation failed for ?remove_OverlayDisplayFullscreenChanged@GamingOverlayExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x10277D60
 * Reason: Hex-Rays returned no pseudocode for 0x10277D60
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010277D60: mov     edi, edi
 * 0000000010277D62: push    ebp; char *
 * 0000000010277D63: mov     ebp, esp
 * 0000000010277D65: mov     ecx, [ebp+this]
 * 0000000010277D68: push    esi; unsigned int
 * 0000000010277D69: push    dword ptr [ebp+arg_4.value+4]
 * 0000000010277D6C: push    dword ptr [ebp+arg_4.value]
 * 0000000010277D6F: lea     ecx, [ecx+250h]
 * 0000000010277D75: call    ?Remove@?$EventSource@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJUEventRegistrationToken@@@Z; Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(EventRegistrationToken)
 * 0000000010277D7A: mov     esi, eax
 * 0000000010277D7C: test    esi, esi
 * 0000000010277D7E: jns     short loc_10277D97
 * 0000000010277D80: mov     ecx, [ebp+4]
 * 0000000010277D83: mov     edx, 0CC2h
 * 0000000010277D88: push    esi; void *
 * 0000000010277D89: push    offset aShellTwinuiGam; "shell\\twinui\\gamingoverlayexperiencem"...
 * 0000000010277D8E: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010277D93: mov     eax, esi
 * 0000000010277D95: jmp     short loc_10277D99
 * 0000000010277D97: xor     eax, eax
 * 0000000010277D99: pop     esi
 * 0000000010277D9A: pop     ebp
 * 0000000010277D9B: retn    0Ch
 */
