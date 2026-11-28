/*
 * XREFs of ?RegisterShowMoveSize@WindowManagementEvents@@UAGJPAUIWindowManagementShowMoveSizeEvents@@@Z @ 0x10124120
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z @ 0x100F43B6 (--4-$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementA.c)
 */

/*
 * Hex-Rays decompilation failed for ?RegisterShowMoveSize@WindowManagementEvents@@UAGJPAUIWindowManagementShowMoveSizeEvents@@@Z @ 0x10124120
 * Reason: Hex-Rays returned no pseudocode for 0x10124120
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010124120: mov     edi, edi
 * 0000000010124122: push    ebp; char *
 * 0000000010124123: mov     ebp, esp
 * 0000000010124125: mov     ecx, [ebp+this]
 * 0000000010124128: add     ecx, 20h ; ' '
 * 000000001012412B: cmp     dword ptr [ecx], 0
 * 000000001012412E: jnz     loc_1019A454
 * 0000000010124134: push    [ebp+arg_4]
 * 0000000010124137: call    ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z; Microsoft::WRL::ComPtr<IWindowManagementArrangementEvents>::operator=(IWindowManagementArrangementEvents *)
 * 000000001012413C: xor     eax, eax
 * 000000001012413E: pop     ebp
 * 000000001012413F: retn    8
 * 000000001019A454: mov     ecx, [ebp+4]
 * 000000001019A457: mov     edx, 0C6h
 * 000000001019A45C: push    esi; unsigned int
 * 000000001019A45D: mov     esi, 80004005h
 * 000000001019A462: push    esi; void *
 * 000000001019A463: push    offset aShellTwinuiWin_1; "shell\\twinui\\windowmanagementevents\\"...
 * 000000001019A468: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001019A46D: mov     eax, esi
 * 000000001019A46F: pop     esi
 * 000000001019A470: jmp     loc_1012413E
 */
