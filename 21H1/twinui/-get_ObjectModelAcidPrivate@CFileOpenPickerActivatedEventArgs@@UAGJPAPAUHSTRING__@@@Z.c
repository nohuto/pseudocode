/*
 * XREFs of ?get_ObjectModelAcidPrivate@CFileOpenPickerActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x10311F50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?get_ObjectModelAcidPrivate@CFileOpenPickerActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x10311F50
 * Reason: Hex-Rays returned no pseudocode for 0x10311F50
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010311F50: mov     edi, edi
 * 0000000010311F52: push    ebp; char *
 * 0000000010311F53: mov     ebp, esp
 * 0000000010311F55: mov     eax, [ebp+this]
 * 0000000010311F58: push    esi; unsigned int
 * 0000000010311F59: push    [ebp+newString]; newString
 * 0000000010311F5C: push    dword ptr [eax+38h]; string
 * 0000000010311F5F: call    ds:__imp__WindowsDuplicateString@8; WindowsDuplicateString(x,x)
 * 0000000010311F65: mov     esi, eax
 * 0000000010311F67: test    esi, esi
 * 0000000010311F69: jns     short loc_10311F82
 * 0000000010311F6B: mov     ecx, [ebp+4]
 * 0000000010311F6E: mov     edx, 0ACh
 * 0000000010311F73: push    esi; void *
 * 0000000010311F74: push    offset aShellTwinuiPic_2; "shell\\twinui\\picker\\apptoapp\\FilePi"...
 * 0000000010311F79: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010311F7E: mov     eax, esi
 * 0000000010311F80: jmp     short loc_10311F84
 * 0000000010311F82: xor     eax, eax
 * 0000000010311F84: pop     esi
 * 0000000010311F85: pop     ebp
 * 0000000010311F86: retn    8
 */
