/*
 * XREFs of ?RegisterJointResize@WindowManagementEvents@@UAGJPAUIWindowManagementJointResizeEvents@@@Z @ 0x101240F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z @ 0x100F43B6 (--4-$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementA.c)
 */

/*
 * Hex-Rays decompilation failed for ?RegisterJointResize@WindowManagementEvents@@UAGJPAUIWindowManagementJointResizeEvents@@@Z @ 0x101240F0
 * Reason: Hex-Rays returned no pseudocode for 0x101240F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101240F0: mov     edi, edi
 * 00000000101240F2: push    ebp; char *
 * 00000000101240F3: mov     ebp, esp
 * 00000000101240F5: mov     ecx, [ebp+this]
 * 00000000101240F8: add     ecx, 24h ; '$'
 * 00000000101240FB: cmp     dword ptr [ecx], 0
 * 00000000101240FE: jnz     loc_1019A433
 * 0000000010124104: push    [ebp+arg_4]
 * 0000000010124107: call    ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z; Microsoft::WRL::ComPtr<IWindowManagementArrangementEvents>::operator=(IWindowManagementArrangementEvents *)
 * 000000001012410C: xor     eax, eax
 * 000000001012410E: pop     ebp
 * 000000001012410F: retn    8
 * 000000001019A433: mov     ecx, [ebp+4]
 * 000000001019A436: mov     edx, 0D6h
 * 000000001019A43B: push    esi; unsigned int
 * 000000001019A43C: mov     esi, 80004005h
 * 000000001019A441: push    esi; void *
 * 000000001019A442: push    offset aShellTwinuiWin_1; "shell\\twinui\\windowmanagementevents\\"...
 * 000000001019A447: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001019A44C: mov     eax, esi
 * 000000001019A44E: pop     esi
 * 000000001019A44F: jmp     loc_1012410E
 */
