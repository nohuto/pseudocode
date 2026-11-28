/*
 * XREFs of ?RegisterWindowGrouping@WindowManagementEvents@@UAGJPAUIWindowManagementWindowGroupingEvents@@@Z @ 0x10124060
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z @ 0x100F43B6 (--4-$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementA.c)
 */

/*
 * Hex-Rays decompilation failed for ?RegisterWindowGrouping@WindowManagementEvents@@UAGJPAUIWindowManagementWindowGroupingEvents@@@Z @ 0x10124060
 * Reason: Hex-Rays returned no pseudocode for 0x10124060
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010124060: mov     edi, edi
 * 0000000010124062: push    ebp; char *
 * 0000000010124063: mov     ebp, esp
 * 0000000010124065: mov     ecx, [ebp+this]
 * 0000000010124068: add     ecx, 30h ; '0'
 * 000000001012406B: cmp     dword ptr [ecx], 0
 * 000000001012406E: jnz     loc_1019A3D0
 * 0000000010124074: push    [ebp+arg_4]
 * 0000000010124077: call    ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z; Microsoft::WRL::ComPtr<IWindowManagementArrangementEvents>::operator=(IWindowManagementArrangementEvents *)
 * 000000001012407C: xor     eax, eax
 * 000000001012407E: pop     ebp
 * 000000001012407F: retn    8
 * 000000001019A3D0: mov     ecx, [ebp+4]
 * 000000001019A3D3: mov     edx, 115h
 * 000000001019A3D8: push    esi; unsigned int
 * 000000001019A3D9: mov     esi, 80004005h
 * 000000001019A3DE: push    esi; void *
 * 000000001019A3DF: push    offset aShellTwinuiWin_1; "shell\\twinui\\windowmanagementevents\\"...
 * 000000001019A3E4: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001019A3E9: mov     eax, esi
 * 000000001019A3EB: pop     esi
 * 000000001019A3EC: jmp     loc_1012407E
 */
