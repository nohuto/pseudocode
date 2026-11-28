/*
 * XREFs of ?Register@CInputDialExperienceManager@@UAGJ_K0PAU?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@PAIPAUEventRegistrationToken@@@Z @ 0x10290AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?AddCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@0PAU?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@PAI@Z @ 0x102A1425 (-AddCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@0PAU-$IEventHandler@PAUIInspectabl.c)
 */

/*
 * Hex-Rays decompilation failed for ?Register@CInputDialExperienceManager@@UAGJ_K0PAU?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@PAIPAUEventRegistrationToken@@@Z @ 0x10290AE0
 * Reason: Hex-Rays returned no pseudocode for 0x10290AE0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010290AE0: mov     edi, edi
 * 0000000010290AE2: push    ebp; char *
 * 0000000010290AE3: mov     ebp, esp
 * 0000000010290AE5: mov     eax, [ebp+arg_0]
 * 0000000010290AE8: push    esi; unsigned int
 * 0000000010290AE9: push    [ebp+arg_18]
 * 0000000010290AEC: push    [ebp+arg_1C]
 * 0000000010290AEF: mov     ecx, [eax+104h]
 * 0000000010290AF5: push    [ebp+arg_14]
 * 0000000010290AF8: push    [ebp+arg_C]
 * 0000000010290AFB: push    [ebp+arg_4]
 * 0000000010290AFE: call    ?AddCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@0PAU?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@PAI@Z; InputDialMenuStateModel::AddCustomMenuSection(HWND__ *,HWND__ *,Windows::Foundation::IEventHandler<IInspectable *> *,EventRegistrationToken *,uint *)
 * 0000000010290B03: mov     esi, eax
 * 0000000010290B05: test    esi, esi
 * 0000000010290B07: jns     short loc_10290B20
 * 0000000010290B09: mov     ecx, [ebp+4]
 * 0000000010290B0C: mov     edx, 17Eh
 * 0000000010290B11: push    esi; void *
 * 0000000010290B12: push    offset aShellTwinuiInp_2; "shell\\twinui\\inputdial\\experienceman"...
 * 0000000010290B17: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010290B1C: mov     eax, esi
 * 0000000010290B1E: jmp     short loc_10290B22
 * 0000000010290B20: xor     eax, eax
 * 0000000010290B22: pop     esi
 * 0000000010290B23: pop     ebp
 * 0000000010290B24: retn    20h ; ' '
 */
