/*
 * XREFs of ?s_HelpNotifyHandler@CConflictResolutionDlg@@KGHIIJPAJPAX@Z @ 0x69BFA250
 * Callers:
 *     <none>
 * Callees:
 *     ?DUIFramework_DisplayHelpDialog@@YGJPBG0@Z @ 0x69CF29E4 (-DUIFramework_DisplayHelpDialog@@YGJPBG0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_HelpNotifyHandler@CConflictResolutionDlg@@KGHIIJPAJPAX@Z @ 0x69BFA250
 * Reason: Hex-Rays returned no pseudocode for 0x69BFA250
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BFA250: mov     edi, edi
 * 0000000069BFA252: push    ebp; unsigned __int16 *
 * 0000000069BFA253: mov     ebp, esp
 * 0000000069BFA255: xor     eax, eax
 * 0000000069BFA257: cmp     [ebp+arg_0], 4Eh ; 'N'
 * 0000000069BFA25B: jnz     short loc_69BFA278
 * 0000000069BFA25D: mov     ecx, [ebp+arg_8]
 * 0000000069BFA260: test    ecx, ecx
 * 0000000069BFA262: jz      short loc_69BFA278
 * 0000000069BFA264: cmp     dword ptr [ecx+8], 0FFFFFFFCh
 * 0000000069BFA268: jz      short loc_69BFA270
 * 0000000069BFA26A: cmp     dword ptr [ecx+8], 0FFFFFFFEh
 * 0000000069BFA26E: jnz     short loc_69BFA278
 * 0000000069BFA270: call    ?DUIFramework_DisplayHelpDialog@@YGJPBG0@Z; DUIFramework_DisplayHelpDialog(ushort const *,ushort const *)
 * 0000000069BFA275: xor     eax, eax
 * 0000000069BFA277: inc     eax
 * 0000000069BFA278: pop     ebp
 * 0000000069BFA279: retn    14h
 */
