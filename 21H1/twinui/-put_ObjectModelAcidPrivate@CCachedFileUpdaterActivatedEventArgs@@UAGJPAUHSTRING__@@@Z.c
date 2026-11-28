/*
 * XREFs of ?put_ObjectModelAcidPrivate@CCachedFileUpdaterActivatedEventArgs@@UAGJPAUHSTRING__@@@Z @ 0x10311FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?put_ObjectModelAcidPrivate@CCachedFileUpdaterActivatedEventArgs@@UAGJPAUHSTRING__@@@Z @ 0x10311FD0
 * Reason: Hex-Rays returned no pseudocode for 0x10311FD0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010311FD0: mov     edi, edi
 * 0000000010311FD2: push    ebp; char *
 * 0000000010311FD3: mov     ebp, esp
 * 0000000010311FD5: mov     ecx, [ebp+this]
 * 0000000010311FD8: lea     eax, [ebp+arg_4]
 * 0000000010311FDB: push    esi; unsigned int
 * 0000000010311FDC: push    eax; HSTRING *
 * 0000000010311FDD: lea     ecx, [ecx+30h]; newString
 * 0000000010311FE0: call    ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z; Microsoft::WRL::Wrappers::HString::Set(HSTRING__ * const &)
 * 0000000010311FE5: mov     esi, eax
 * 0000000010311FE7: test    esi, esi
 * 0000000010311FE9: jns     short loc_10312002
 * 0000000010311FEB: mov     ecx, [ebp+4]
 * 0000000010311FEE: mov     edx, 0CEh
 * 0000000010311FF3: push    esi; void *
 * 0000000010311FF4: push    offset aShellTwinuiPic_7; "shell\\twinui\\picker\\apptoapp\\Cached"...
 * 0000000010311FF9: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010311FFE: mov     eax, esi
 * 0000000010312000: jmp     short loc_10312004
 * 0000000010312002: xor     eax, eax
 * 0000000010312004: pop     esi
 * 0000000010312005: pop     ebp
 * 0000000010312006: retn    8
 */
