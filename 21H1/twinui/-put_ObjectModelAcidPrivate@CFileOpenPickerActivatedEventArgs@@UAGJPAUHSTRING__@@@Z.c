/*
 * XREFs of ?put_ObjectModelAcidPrivate@CFileOpenPickerActivatedEventArgs@@UAGJPAUHSTRING__@@@Z @ 0x10312010
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?put_ObjectModelAcidPrivate@CFileOpenPickerActivatedEventArgs@@UAGJPAUHSTRING__@@@Z @ 0x10312010
 * Reason: Hex-Rays returned no pseudocode for 0x10312010
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010312010: mov     edi, edi
 * 0000000010312012: push    ebp; char *
 * 0000000010312013: mov     ebp, esp
 * 0000000010312015: mov     ecx, [ebp+this]
 * 0000000010312018: lea     eax, [ebp+arg_4]
 * 000000001031201B: push    esi; unsigned int
 * 000000001031201C: push    eax; HSTRING *
 * 000000001031201D: lea     ecx, [ecx+38h]; newString
 * 0000000010312020: call    ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z; Microsoft::WRL::Wrappers::HString::Set(HSTRING__ * const &)
 * 0000000010312025: mov     esi, eax
 * 0000000010312027: test    esi, esi
 * 0000000010312029: jns     short loc_10312042
 * 000000001031202B: mov     ecx, [ebp+4]
 * 000000001031202E: mov     edx, 0B2h
 * 0000000010312033: push    esi; void *
 * 0000000010312034: push    offset aShellTwinuiPic_2; "shell\\twinui\\picker\\apptoapp\\FilePi"...
 * 0000000010312039: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001031203E: mov     eax, esi
 * 0000000010312040: jmp     short loc_10312044
 * 0000000010312042: xor     eax, eax
 * 0000000010312044: pop     esi
 * 0000000010312045: pop     ebp
 * 0000000010312046: retn    8
 */
