/*
 * XREFs of ?SetDefaultMenuItems@CInputDialExperienceManager@@UAGJ_KPAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x102918A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x102A262E (-SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU-$IIterable@W4RadialControllerSy.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetDefaultMenuItems@CInputDialExperienceManager@@UAGJ_KPAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x102918A0
 * Reason: Hex-Rays returned no pseudocode for 0x102918A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102918A0: mov     edi, edi
 * 00000000102918A2: push    ebp; char *
 * 00000000102918A3: mov     ebp, esp
 * 00000000102918A5: mov     eax, [ebp+arg_0]
 * 00000000102918A8: push    esi; unsigned int
 * 00000000102918A9: push    [ebp+arg_C]
 * 00000000102918AC: push    [ebp+arg_4]
 * 00000000102918AF: mov     ecx, [eax+104h]
 * 00000000102918B5: call    ?SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z; InputDialMenuStateModel::SetDefaultMenuItems(HWND__ *,Windows::Foundation::Collections::IIterable<Windows::UI::Input::RadialControllerSystemMenuItemKind> *)
 * 00000000102918BA: mov     esi, eax
 * 00000000102918BC: test    esi, esi
 * 00000000102918BE: jns     short loc_102918D7
 * 00000000102918C0: mov     ecx, [ebp+4]
 * 00000000102918C3: mov     edx, 225h
 * 00000000102918C8: push    esi; void *
 * 00000000102918C9: push    offset aShellTwinuiInp_2; "shell\\twinui\\inputdial\\experienceman"...
 * 00000000102918CE: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102918D3: mov     eax, esi
 * 00000000102918D5: jmp     short loc_102918D9
 * 00000000102918D7: xor     eax, eax
 * 00000000102918D9: pop     esi
 * 00000000102918DA: pop     ebp
 * 00000000102918DB: retn    10h
 */
