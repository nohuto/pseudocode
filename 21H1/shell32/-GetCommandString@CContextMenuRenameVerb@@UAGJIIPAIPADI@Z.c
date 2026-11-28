/*
 * XREFs of ?GetCommandString@CContextMenuRenameVerb@@UAGJIIPAIPADI@Z @ 0x69CB5C60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetCommandString@CContextMenuRenameVerb@@UAGJIIPAIPADI@Z @ 0x69CB5C60
 * Reason: Hex-Rays returned no pseudocode for 0x69CB5C60
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CB5C60: mov     edi, edi
 * 0000000069CB5C62: push    ebp; unsigned int
 * 0000000069CB5C63: mov     ebp, esp
 * 0000000069CB5C65: mov     eax, [ebp+this]
 * 0000000069CB5C68: mov     ecx, [ebp+arg_4]
 * 0000000069CB5C6B: cmp     ecx, [eax+44h]
 * 0000000069CB5C6E: jnz     short loc_69CB5CAB
 * 0000000069CB5C70: cmp     [ebp+arg_8], 1
 * 0000000069CB5C74: jnz     short loc_69CB5C95
 * 0000000069CB5C76: push    [ebp+cchBuf]; cchBuf
 * 0000000069CB5C79: push    [ebp+pszDst]; pszDst
 * 0000000069CB5C7C: push    dword ptr [eax+50h]; pwszSrc
 * 0000000069CB5C7F: call    ds:__imp__SHUnicodeToAnsi@12; SHUnicodeToAnsi(x,x,x)
 * 0000000069CB5C85: neg     eax
 * 0000000069CB5C87: sbb     eax, eax
 * 0000000069CB5C89: and     eax, 7FFFBFFBh
 * 0000000069CB5C8E: add     eax, 80004005h
 * 0000000069CB5C93: jmp     short loc_69CB5CCC
 * 0000000069CB5C95: cmp     [ebp+arg_8], 5
 * 0000000069CB5C99: jnz     short loc_69CB5CAB
 * 0000000069CB5C9B: push    dword ptr [eax+50h]; unsigned __int16 *
 * 0000000069CB5C9E: mov     edx, [ebp+cchBuf]
 * 0000000069CB5CA1: mov     ecx, [ebp+pszDst]
 * 0000000069CB5CA4: call    ?StringCchCopyW@@YGJPAGIPBG@Z; StringCchCopyW(ushort *,uint,ushort const *)
 * 0000000069CB5CA9: jmp     short loc_69CB5CCC
 * 0000000069CB5CAB: mov     eax, [eax+28h]
 * 0000000069CB5CAE: push    esi
 * 0000000069CB5CAF: push    [ebp+cchBuf]
 * 0000000069CB5CB2: push    [ebp+pszDst]
 * 0000000069CB5CB5: mov     esi, [eax]
 * 0000000069CB5CB7: push    [ebp+arg_C]
 * 0000000069CB5CBA: push    [ebp+arg_8]
 * 0000000069CB5CBD: push    ecx; unsigned int
 * 0000000069CB5CBE: mov     ecx, [esi+14h]
 * 0000000069CB5CC1: push    eax; void *
 * 0000000069CB5CC2: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069CB5CC8: call    dword ptr [esi+14h]
 * 0000000069CB5CCB: pop     esi
 * 0000000069CB5CCC: pop     ebp
 * 0000000069CB5CCD: retn    18h
 */
