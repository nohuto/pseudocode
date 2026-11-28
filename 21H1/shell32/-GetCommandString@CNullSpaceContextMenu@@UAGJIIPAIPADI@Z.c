/*
 * XREFs of ?GetCommandString@CNullSpaceContextMenu@@UAGJIIPAIPADI@Z @ 0x69BF4E30
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z @ 0x69A2B134 (-SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetCommandString@CNullSpaceContextMenu@@UAGJIIPAIPADI@Z @ 0x69BF4E30
 * Reason: Hex-Rays returned no pseudocode for 0x69BF4E30
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BF4E30: mov     edi, edi
 * 0000000069BF4E32: push    ebp; char *
 * 0000000069BF4E33: mov     ebp, esp
 * 0000000069BF4E35: mov     edx, [ebp+arg_8]
 * 0000000069BF4E38: mov     eax, 80004001h
 * 0000000069BF4E3D: test    edx, edx
 * 0000000069BF4E3F: jz      short loc_69BF4E46
 * 0000000069BF4E41: cmp     edx, 4
 * 0000000069BF4E44: jnz     short loc_69BF4E59
 * 0000000069BF4E46: push    [ebp+arg_14]; struct ICIVERBTOIDMAP *
 * 0000000069BF4E49: mov     ecx, [ebp+arg_4]
 * 0000000069BF4E4C: push    [ebp+arg_10]; unsigned int
 * 0000000069BF4E4F: push    offset dword_69892D68; unsigned int
 * 0000000069BF4E54: call    ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z; SHMapCmdIDToVerb(uint,uint,ICIVERBTOIDMAP const *,char *,uint)
 * 0000000069BF4E59: pop     ebp
 * 0000000069BF4E5A: retn    18h
 */
