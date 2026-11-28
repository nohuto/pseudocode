/*
 * XREFs of ?get_ObjectModelAcidPrivate@CFileSavePickerActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x10311F90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?get_ObjectModelAcidPrivate@CFileSavePickerActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x10311F90
 * Reason: Hex-Rays returned no pseudocode for 0x10311F90
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010311F90: mov     edi, edi
 * 0000000010311F92: push    ebp; char *
 * 0000000010311F93: mov     ebp, esp
 * 0000000010311F95: mov     eax, [ebp+this]
 * 0000000010311F98: push    esi; unsigned int
 * 0000000010311F99: push    [ebp+newString]; newString
 * 0000000010311F9C: push    dword ptr [eax+3Ch]; string
 * 0000000010311F9F: call    ds:__imp__WindowsDuplicateString@8; WindowsDuplicateString(x,x)
 * 0000000010311FA5: mov     esi, eax
 * 0000000010311FA7: test    esi, esi
 * 0000000010311FA9: jns     short loc_10311FC2
 * 0000000010311FAB: mov     ecx, [ebp+4]
 * 0000000010311FAE: mov     edx, 9Dh
 * 0000000010311FB3: push    esi; void *
 * 0000000010311FB4: push    offset aShellTwinuiPic_4; "shell\\twinui\\picker\\apptoapp\\FileSa"...
 * 0000000010311FB9: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010311FBE: mov     eax, esi
 * 0000000010311FC0: jmp     short loc_10311FC4
 * 0000000010311FC2: xor     eax, eax
 * 0000000010311FC4: pop     esi
 * 0000000010311FC5: pop     ebp
 * 0000000010311FC6: retn    8
 */
