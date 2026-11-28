/*
 * XREFs of ?put_ObjectModelAcidPrivate@CFileSavePickerActivatedEventArgs@@UAGJPAUHSTRING__@@@Z @ 0x10312050
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?put_ObjectModelAcidPrivate@CFileSavePickerActivatedEventArgs@@UAGJPAUHSTRING__@@@Z @ 0x10312050
 * Reason: Hex-Rays returned no pseudocode for 0x10312050
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010312050: mov     edi, edi
 * 0000000010312052: push    ebp; char *
 * 0000000010312053: mov     ebp, esp
 * 0000000010312055: mov     ecx, [ebp+this]
 * 0000000010312058: lea     eax, [ebp+arg_4]
 * 000000001031205B: push    esi; unsigned int
 * 000000001031205C: push    eax; HSTRING *
 * 000000001031205D: lea     ecx, [ecx+3Ch]; newString
 * 0000000010312060: call    ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z; Microsoft::WRL::Wrappers::HString::Set(HSTRING__ * const &)
 * 0000000010312065: mov     esi, eax
 * 0000000010312067: test    esi, esi
 * 0000000010312069: jns     short loc_10312082
 * 000000001031206B: mov     ecx, [ebp+4]
 * 000000001031206E: mov     edx, 0A3h
 * 0000000010312073: push    esi; void *
 * 0000000010312074: push    offset aShellTwinuiPic_4; "shell\\twinui\\picker\\apptoapp\\FileSa"...
 * 0000000010312079: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001031207E: mov     eax, esi
 * 0000000010312080: jmp     short loc_10312084
 * 0000000010312082: xor     eax, eax
 * 0000000010312084: pop     esi
 * 0000000010312085: pop     ebp
 * 0000000010312086: retn    8
 */
