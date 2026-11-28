/*
 * XREFs of ?GetSelectedMenuItem@CInputDialExperienceManager@@UAGJ_KPAI1@Z @ 0x1028ECA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetActiveItem@InputDialMenuStateModel@@QAEJPAUHWND__@@PAI1@Z @ 0x102A1E1F (-GetActiveItem@InputDialMenuStateModel@@QAEJPAUHWND__@@PAI1@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetSelectedMenuItem@CInputDialExperienceManager@@UAGJ_KPAI1@Z @ 0x1028ECA0
 * Reason: Hex-Rays returned no pseudocode for 0x1028ECA0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001028ECA0: mov     edi, edi
 * 000000001028ECA2: push    ebp; char *
 * 000000001028ECA3: mov     ebp, esp
 * 000000001028ECA5: mov     eax, [ebp+this]
 * 000000001028ECA8: push    esi; unsigned int
 * 000000001028ECA9: push    [ebp+arg_10]; unsigned int *
 * 000000001028ECAC: push    [ebp+arg_C]; unsigned int *
 * 000000001028ECAF: mov     ecx, [eax+104h]; this
 * 000000001028ECB5: push    [ebp+arg_4]; HWND
 * 000000001028ECB8: call    ?GetActiveItem@InputDialMenuStateModel@@QAEJPAUHWND__@@PAI1@Z; InputDialMenuStateModel::GetActiveItem(HWND__ *,uint *,uint *)
 * 000000001028ECBD: mov     esi, eax
 * 000000001028ECBF: test    esi, esi
 * 000000001028ECC1: jns     short loc_1028ECDA
 * 000000001028ECC3: mov     ecx, [ebp+4]
 * 000000001028ECC6: mov     edx, 253h
 * 000000001028ECCB: push    esi; void *
 * 000000001028ECCC: push    offset aShellTwinuiInp_2; "shell\\twinui\\inputdial\\experienceman"...
 * 000000001028ECD1: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001028ECD6: mov     eax, esi
 * 000000001028ECD8: jmp     short loc_1028ECDC
 * 000000001028ECDA: xor     eax, eax
 * 000000001028ECDC: pop     esi
 * 000000001028ECDD: pop     ebp
 * 000000001028ECDE: retn    14h
 */
