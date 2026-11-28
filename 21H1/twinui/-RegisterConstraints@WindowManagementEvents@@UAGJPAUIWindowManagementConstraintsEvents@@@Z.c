/*
 * XREFs of ?RegisterConstraints@WindowManagementEvents@@UAGJPAUIWindowManagementConstraintsEvents@@@Z @ 0x10124150
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z @ 0x100F43B6 (--4-$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementA.c)
 */

/*
 * Hex-Rays decompilation failed for ?RegisterConstraints@WindowManagementEvents@@UAGJPAUIWindowManagementConstraintsEvents@@@Z @ 0x10124150
 * Reason: Hex-Rays returned no pseudocode for 0x10124150
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010124150: mov     edi, edi
 * 0000000010124152: push    ebp; char *
 * 0000000010124153: mov     ebp, esp
 * 0000000010124155: mov     ecx, [ebp+this]
 * 0000000010124158: add     ecx, 1Ch
 * 000000001012415B: cmp     dword ptr [ecx], 0
 * 000000001012415E: jnz     loc_1019A475
 * 0000000010124164: push    [ebp+arg_4]
 * 0000000010124167: call    ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z; Microsoft::WRL::ComPtr<IWindowManagementArrangementEvents>::operator=(IWindowManagementArrangementEvents *)
 * 000000001012416C: xor     eax, eax
 * 000000001012416E: pop     ebp
 * 000000001012416F: retn    8
 * 000000001019A475: mov     ecx, [ebp+4]
 * 000000001019A478: mov     edx, 0B6h
 * 000000001019A47D: push    esi; unsigned int
 * 000000001019A47E: mov     esi, 80004005h
 * 000000001019A483: push    esi; void *
 * 000000001019A484: push    offset aShellTwinuiWin_1; "shell\\twinui\\windowmanagementevents\\"...
 * 000000001019A489: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001019A48E: mov     eax, esi
 * 000000001019A490: pop     esi
 * 000000001019A491: jmp     loc_1012416E
 */
