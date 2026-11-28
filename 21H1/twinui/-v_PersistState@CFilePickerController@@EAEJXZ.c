/*
 * XREFs of ?v_PersistState@CFilePickerController@@EAEJXZ @ 0x1033BAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z @ 0x1033C148 (-PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?v_PersistState@CFilePickerController@@EAEJXZ @ 0x1033BAF0
 * Reason: Hex-Rays returned no pseudocode for 0x1033BAF0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001033BAF0: mov     edi, edi
 * 000000001033BAF2: push    ebp; char *
 * 000000001033BAF3: mov     ebp, esp
 * 000000001033BAF5: push    esi; unsigned int
 * 000000001033BAF6: push    dword ptr [ecx+0C4h]; struct IShellItem *
 * 000000001033BAFC: add     ecx, 64h ; 'd'; this
 * 000000001033BAFF: call    ?PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z; CPickerStatePersistence::PersistLastLocation(IShellItem *)
 * 000000001033BB04: mov     esi, eax
 * 000000001033BB06: test    esi, esi
 * 000000001033BB08: jns     short loc_1033BB21
 * 000000001033BB0A: mov     ecx, [ebp+4]
 * 000000001033BB0D: mov     edx, 142h
 * 000000001033BB12: push    esi; void *
 * 000000001033BB13: push    offset aShellTwinuiPic_3; "shell\\twinui\\picker\\filepickercontro"...
 * 000000001033BB18: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001033BB1D: mov     eax, esi
 * 000000001033BB1F: jmp     short loc_1033BB23
 * 000000001033BB21: xor     eax, eax
 * 000000001033BB23: pop     esi
 * 000000001033BB24: pop     ebp
 * 000000001033BB25: retn
 */
