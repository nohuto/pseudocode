/*
 * XREFs of ?RemoveCustomMenuItem@CInputDialExperienceManager@@UAGJ_KII@Z @ 0x10290B30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z @ 0x102A20CB (-RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RemoveCustomMenuItem@CInputDialExperienceManager@@UAGJ_KII@Z @ 0x10290B30
 * Reason: Hex-Rays returned no pseudocode for 0x10290B30
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010290B30: mov     edi, edi
 * 0000000010290B32: push    ebp; char *
 * 0000000010290B33: mov     ebp, esp
 * 0000000010290B35: mov     eax, [ebp+this]
 * 0000000010290B38: push    esi; unsigned int
 * 0000000010290B39: push    [ebp+arg_10]; unsigned int
 * 0000000010290B3C: push    [ebp+arg_C]; unsigned int
 * 0000000010290B3F: mov     ecx, [eax+104h]; this
 * 0000000010290B45: push    [ebp+arg_4]; HWND
 * 0000000010290B48: call    ?RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z; InputDialMenuStateModel::RemoveItemFromCustomMenuSection(HWND__ *,uint,uint)
 * 0000000010290B4D: mov     esi, eax
 * 0000000010290B4F: test    esi, esi
 * 0000000010290B51: jns     short loc_10290B6A
 * 0000000010290B53: mov     ecx, [ebp+4]
 * 0000000010290B56: mov     edx, 217h
 * 0000000010290B5B: push    esi; void *
 * 0000000010290B5C: push    offset aShellTwinuiInp_2; "shell\\twinui\\inputdial\\experienceman"...
 * 0000000010290B61: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010290B66: mov     eax, esi
 * 0000000010290B68: jmp     short loc_10290B6C
 * 0000000010290B6A: xor     eax, eax
 * 0000000010290B6C: pop     esi
 * 0000000010290B6D: pop     ebp
 * 0000000010290B6E: retn    14h
 */
