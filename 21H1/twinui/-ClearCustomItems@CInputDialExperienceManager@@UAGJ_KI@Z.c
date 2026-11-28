/*
 * XREFs of ?ClearCustomItems@CInputDialExperienceManager@@UAGJ_KI@Z @ 0x1028E660
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@I@Z @ 0x102A1FDC (-RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@I@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ClearCustomItems@CInputDialExperienceManager@@UAGJ_KI@Z @ 0x1028E660
 * Reason: Hex-Rays returned no pseudocode for 0x1028E660
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001028E660: mov     edi, edi
 * 000000001028E662: push    ebp; char *
 * 000000001028E663: mov     ebp, esp
 * 000000001028E665: mov     eax, [ebp+this]
 * 000000001028E668: push    esi; unsigned int
 * 000000001028E669: push    [ebp+arg_C]; unsigned int
 * 000000001028E66C: push    [ebp+arg_4]; HWND
 * 000000001028E66F: mov     ecx, [eax+104h]; this
 * 000000001028E675: call    ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@I@Z; InputDialMenuStateModel::RemoveAllItemsFromCustomMenuSection(HWND__ *,uint)
 * 000000001028E67A: mov     esi, eax
 * 000000001028E67C: test    esi, esi
 * 000000001028E67E: jns     short loc_1028E697
 * 000000001028E680: mov     ecx, [ebp+4]
 * 000000001028E683: mov     edx, 21Eh
 * 000000001028E688: push    esi; void *
 * 000000001028E689: push    offset aShellTwinuiInp_2; "shell\\twinui\\inputdial\\experienceman"...
 * 000000001028E68E: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001028E693: mov     eax, esi
 * 000000001028E695: jmp     short loc_1028E699
 * 000000001028E697: xor     eax, eax
 * 000000001028E699: pop     esi
 * 000000001028E69A: pop     ebp
 * 000000001028E69B: retn    10h
 */
