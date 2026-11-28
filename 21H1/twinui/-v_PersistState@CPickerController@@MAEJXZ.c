/*
 * XREFs of ?v_PersistState@CPickerController@@MAEJXZ @ 0x10328A00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z @ 0x1033C148 (-PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?v_PersistState@CPickerController@@MAEJXZ @ 0x10328A00
 * Reason: Hex-Rays returned no pseudocode for 0x10328A00
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010328A00: mov     edi, edi
 * 0000000010328A02: push    ebp; char *
 * 0000000010328A03: mov     ebp, esp
 * 0000000010328A05: push    esi; unsigned int
 * 0000000010328A06: push    dword ptr [ecx+0C4h]; struct IShellItem *
 * 0000000010328A0C: add     ecx, 64h ; 'd'; this
 * 0000000010328A0F: call    ?PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z; CPickerStatePersistence::PersistLastLocation(IShellItem *)
 * 0000000010328A14: mov     esi, eax
 * 0000000010328A16: test    esi, esi
 * 0000000010328A18: jns     short loc_10328A31
 * 0000000010328A1A: mov     ecx, [ebp+4]
 * 0000000010328A1D: mov     edx, 515h
 * 0000000010328A22: push    esi; void *
 * 0000000010328A23: push    offset aShellTwinuiPic_1; "shell\\twinui\\picker\\controller.cpp"
 * 0000000010328A28: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010328A2D: mov     eax, esi
 * 0000000010328A2F: jmp     short loc_10328A33
 * 0000000010328A31: xor     eax, eax
 * 0000000010328A33: pop     esi
 * 0000000010328A34: pop     ebp
 * 0000000010328A35: retn
 */
