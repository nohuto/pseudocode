/*
 * XREFs of ?get_ObjectModelAcidPrivate@CCachedFileUpdaterActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x10311F10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?get_ObjectModelAcidPrivate@CCachedFileUpdaterActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x10311F10
 * Reason: Hex-Rays returned no pseudocode for 0x10311F10
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010311F10: mov     edi, edi
 * 0000000010311F12: push    ebp; char *
 * 0000000010311F13: mov     ebp, esp
 * 0000000010311F15: mov     eax, [ebp+this]
 * 0000000010311F18: push    esi; unsigned int
 * 0000000010311F19: push    [ebp+newString]; newString
 * 0000000010311F1C: push    dword ptr [eax+30h]; string
 * 0000000010311F1F: call    ds:__imp__WindowsDuplicateString@8; WindowsDuplicateString(x,x)
 * 0000000010311F25: mov     esi, eax
 * 0000000010311F27: test    esi, esi
 * 0000000010311F29: jns     short loc_10311F42
 * 0000000010311F2B: mov     ecx, [ebp+4]
 * 0000000010311F2E: mov     edx, 0C8h
 * 0000000010311F33: push    esi; void *
 * 0000000010311F34: push    offset aShellTwinuiPic_7; "shell\\twinui\\picker\\apptoapp\\Cached"...
 * 0000000010311F39: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010311F3E: mov     eax, esi
 * 0000000010311F40: jmp     short loc_10311F44
 * 0000000010311F42: xor     eax, eax
 * 0000000010311F44: pop     esi
 * 0000000010311F45: pop     ebp
 * 0000000010311F46: retn    8
 */
