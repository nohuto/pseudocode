/*
 * XREFs of ?GetCommandString@CCDBurn@@UAGJIIPAIPADI@Z @ 0x69A29AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z @ 0x69A2B134 (-SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetCommandString@CCDBurn@@UAGJIIPAIPADI@Z @ 0x69A29AA0
 * Reason: Hex-Rays returned no pseudocode for 0x69A29AA0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A29AA0: mov     edi, edi
 * 0000000069A29AA2: push    ebp; char *
 * 0000000069A29AA3: mov     ebp, esp
 * 0000000069A29AA5: mov     edx, [ebp+arg_8]
 * 0000000069A29AA8: test    edx, edx
 * 0000000069A29AAA: jz      short loc_69A29AB8
 * 0000000069A29AAC: cmp     edx, 4
 * 0000000069A29AAF: jz      short loc_69A29AB8
 * 0000000069A29AB1: mov     eax, 80004001h
 * 0000000069A29AB6: jmp     short loc_69A29ACB
 * 0000000069A29AB8: push    [ebp+arg_14]; struct ICIVERBTOIDMAP *
 * 0000000069A29ABB: mov     ecx, [ebp+arg_4]
 * 0000000069A29ABE: push    [ebp+arg_10]; unsigned int
 * 0000000069A29AC1: push    offset off_698265A8; unsigned int
 * 0000000069A29AC6: call    ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z; SHMapCmdIDToVerb(uint,uint,ICIVERBTOIDMAP const *,char *,uint)
 * 0000000069A29ACB: pop     ebp
 * 0000000069A29ACC: retn    18h
 */
