/*
 * XREFs of ?StringCchLengthA@@YGJPBDIPAI@Z @ 0x698A99BA
 * Callers:
 *     ?_IsValid@CControlPanelFolder@@CGPAU_IDCONTROL@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698A9916 (-_IsValid@CControlPanelFolder@@CGPAU_IDCONTROL@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ValidateIDNetResource@CNetFolderUI@@CGPBUIDNETRESOURCE@@PBU2@@Z @ 0x69C255D6 (-_ValidateIDNetResource@CNetFolderUI@@CGPBUIDNETRESOURCE@@PBU2@@Z.c)
 * Callees:
 *     StringLengthWorkerA @ 0x698A99EE (StringLengthWorkerA.c)
 */

/*
 * Hex-Rays decompilation failed for ?StringCchLengthA@@YGJPBDIPAI@Z @ 0x698A99BA
 * Reason: Hex-Rays returned no pseudocode for 0x698A99BA
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698A99BA: mov     edi, edi
 * 00000000698A99BC: push    ebp
 * 00000000698A99BD: mov     ebp, esp
 * 00000000698A99BF: push    esi; cchMax
 * 00000000698A99C0: mov     esi, [ebp+psz]
 * 00000000698A99C3: test    ecx, ecx
 * 00000000698A99C5: jz      short loc_698A99DE
 * 00000000698A99C7: cmp     edx, 7FFFFFFFh
 * 00000000698A99CD: ja      short loc_698A99DE
 * 00000000698A99CF: push    esi; psz
 * 00000000698A99D0: call    StringLengthWorkerA
 * 00000000698A99D5: test    eax, eax
 * 00000000698A99D7: js      short loc_698A99E5
 * 00000000698A99D9: pop     esi
 * 00000000698A99DA: pop     ebp
 * 00000000698A99DB: retn    4
 * 00000000698A99DE: mov     eax, 80070057h
 * 00000000698A99E3: jmp     short loc_698A99D5
 * 00000000698A99E5: test    esi, esi
 * 00000000698A99E7: jz      short loc_698A99D9
 * 00000000698A99E9: and     dword ptr [esi], 0
 * 00000000698A99EC: jmp     short loc_698A99D9
 */
