/*
 * XREFs of ?Unregister@CInputDialExperienceManager@@UAGJ_KIUEventRegistrationToken@@@Z @ 0x10292EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RemoveCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z @ 0x102A206A (-RemoveCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Unregister@CInputDialExperienceManager@@UAGJ_KIUEventRegistrationToken@@@Z @ 0x10292EE0
 * Reason: Hex-Rays returned no pseudocode for 0x10292EE0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010292EE0: mov     edi, edi
 * 0000000010292EE2: push    ebp; char *
 * 0000000010292EE3: mov     ebp, esp
 * 0000000010292EE5: mov     eax, [ebp+this]
 * 0000000010292EE8: push    esi; unsigned int
 * 0000000010292EE9: push    dword ptr [ebp+arg_10.value+4]
 * 0000000010292EEC: push    dword ptr [ebp+arg_10.value]; struct EventRegistrationToken
 * 0000000010292EEF: mov     ecx, [eax+104h]; this
 * 0000000010292EF5: push    [ebp+arg_C]; unsigned int
 * 0000000010292EF8: push    [ebp+arg_4]; HWND
 * 0000000010292EFB: call    ?RemoveCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z; InputDialMenuStateModel::RemoveCustomMenuSection(HWND__ *,uint,EventRegistrationToken)
 * 0000000010292F00: mov     esi, eax
 * 0000000010292F02: test    esi, esi
 * 0000000010292F04: jns     short loc_10292F1D
 * 0000000010292F06: mov     ecx, [ebp+4]
 * 0000000010292F09: mov     edx, 185h
 * 0000000010292F0E: push    esi; void *
 * 0000000010292F0F: push    offset aShellTwinuiInp_2; "shell\\twinui\\inputdial\\experienceman"...
 * 0000000010292F14: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010292F19: mov     eax, esi
 * 0000000010292F1B: jmp     short loc_10292F1F
 * 0000000010292F1D: xor     eax, eax
 * 0000000010292F1F: pop     esi
 * 0000000010292F20: pop     ebp
 * 0000000010292F21: retn    18h
 */
