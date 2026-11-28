/*
 * XREFs of ?SetSelectedMenuItem@CInputDialExperienceManager@@UAGJ_KIIPAE@Z @ 0x102918E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z @ 0x102A24F9 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetSelectedMenuItem@CInputDialExperienceManager@@UAGJ_KIIPAE@Z @ 0x102918E0
 * Reason: Hex-Rays returned no pseudocode for 0x102918E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102918E0: mov     edi, edi
 * 00000000102918E2: push    ebp; char *
 * 00000000102918E3: mov     ebp, esp
 * 00000000102918E5: mov     eax, [ebp+this]
 * 00000000102918E8: push    esi; unsigned int
 * 00000000102918E9: push    [ebp+arg_10]; unsigned int
 * 00000000102918EC: push    [ebp+arg_C]; unsigned int
 * 00000000102918EF: mov     ecx, [eax+104h]; this
 * 00000000102918F5: push    [ebp+arg_4]; HWND
 * 00000000102918F8: call    ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z; InputDialMenuStateModel::SetActiveItemForCustomMenuSection(HWND__ *,uint,uint)
 * 00000000102918FD: mov     esi, eax
 * 00000000102918FF: test    esi, esi
 * 0000000010291901: jns     short loc_1029191A
 * 0000000010291903: mov     ecx, [ebp+4]
 * 0000000010291906: mov     edx, 24Bh
 * 000000001029190B: push    esi; void *
 * 000000001029190C: push    offset aShellTwinuiInp_2; "shell\\twinui\\inputdial\\experienceman"...
 * 0000000010291911: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010291916: mov     eax, esi
 * 0000000010291918: jmp     short loc_1029191C
 * 000000001029191A: xor     eax, eax
 * 000000001029191C: pop     esi
 * 000000001029191D: pop     ebp
 * 000000001029191E: retn    18h
 */
