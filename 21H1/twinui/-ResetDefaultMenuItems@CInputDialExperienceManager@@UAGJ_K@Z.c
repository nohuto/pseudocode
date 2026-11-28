/*
 * XREFs of ?ResetDefaultMenuItems@CInputDialExperienceManager@@UAGJ_K@Z @ 0x10290C00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ResetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@@Z @ 0x102A2159 (-ResetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ResetDefaultMenuItems@CInputDialExperienceManager@@UAGJ_K@Z @ 0x10290C00
 * Reason: Hex-Rays returned no pseudocode for 0x10290C00
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010290C00: mov     edi, edi
 * 0000000010290C02: push    ebp; char *
 * 0000000010290C03: mov     ebp, esp
 * 0000000010290C05: mov     eax, [ebp+this]
 * 0000000010290C08: push    esi; unsigned int
 * 0000000010290C09: push    [ebp+arg_4]; HWND
 * 0000000010290C0C: mov     ecx, [eax+104h]; this
 * 0000000010290C12: call    ?ResetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@@Z; InputDialMenuStateModel::ResetDefaultMenuItems(HWND__ *)
 * 0000000010290C17: mov     esi, eax
 * 0000000010290C19: test    esi, esi
 * 0000000010290C1B: jns     short loc_10290C34
 * 0000000010290C1D: mov     ecx, [ebp+4]
 * 0000000010290C20: mov     edx, 23Ch
 * 0000000010290C25: push    esi; void *
 * 0000000010290C26: push    offset aShellTwinuiInp_2; "shell\\twinui\\inputdial\\experienceman"...
 * 0000000010290C2B: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010290C30: mov     eax, esi
 * 0000000010290C32: jmp     short loc_10290C36
 * 0000000010290C34: xor     eax, eax
 * 0000000010290C36: pop     esi
 * 0000000010290C37: pop     ebp
 * 0000000010290C38: retn    0Ch
 */
