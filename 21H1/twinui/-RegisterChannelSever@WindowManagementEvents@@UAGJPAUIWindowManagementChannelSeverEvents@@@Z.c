/*
 * XREFs of ?RegisterChannelSever@WindowManagementEvents@@UAGJPAUIWindowManagementChannelSeverEvents@@@Z @ 0x10124090
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z @ 0x100F43B6 (--4-$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementA.c)
 */

/*
 * Hex-Rays decompilation failed for ?RegisterChannelSever@WindowManagementEvents@@UAGJPAUIWindowManagementChannelSeverEvents@@@Z @ 0x10124090
 * Reason: Hex-Rays returned no pseudocode for 0x10124090
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010124090: mov     edi, edi
 * 0000000010124092: push    ebp; char *
 * 0000000010124093: mov     ebp, esp
 * 0000000010124095: mov     ecx, [ebp+this]
 * 0000000010124098: add     ecx, 2Ch ; ','
 * 000000001012409B: cmp     dword ptr [ecx], 0
 * 000000001012409E: jnz     loc_1019A3F1
 * 00000000101240A4: push    [ebp+arg_4]
 * 00000000101240A7: call    ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z; Microsoft::WRL::ComPtr<IWindowManagementArrangementEvents>::operator=(IWindowManagementArrangementEvents *)
 * 00000000101240AC: xor     eax, eax
 * 00000000101240AE: pop     ebp
 * 00000000101240AF: retn    8
 * 000000001019A3F1: mov     ecx, [ebp+4]
 * 000000001019A3F4: mov     edx, 0FCh
 * 000000001019A3F9: push    esi; unsigned int
 * 000000001019A3FA: mov     esi, 80004005h
 * 000000001019A3FF: push    esi; void *
 * 000000001019A400: push    offset aShellTwinuiWin_1; "shell\\twinui\\windowmanagementevents\\"...
 * 000000001019A405: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001019A40A: mov     eax, esi
 * 000000001019A40C: pop     esi
 * 000000001019A40D: jmp     loc_101240AE
 */
