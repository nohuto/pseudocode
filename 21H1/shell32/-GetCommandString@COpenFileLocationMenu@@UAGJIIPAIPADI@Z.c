/*
 * XREFs of ?GetCommandString@COpenFileLocationMenu@@UAGJIIPAIPADI@Z @ 0x69B31CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z @ 0x69A2B134 (-SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z.c)
 *     ?_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z @ 0x69A2D08F (-_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z.c)
 *     ?SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z @ 0x69A44BE6 (-SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetCommandString@COpenFileLocationMenu@@UAGJIIPAIPADI@Z @ 0x69B31CF0
 * Reason: Hex-Rays returned no pseudocode for 0x69B31CF0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B31CF0: mov     edi, edi
 * 0000000069B31CF2: push    ebp; char *
 * 0000000069B31CF3: mov     ebp, esp
 * 0000000069B31CF5: mov     edx, [ebp+arg_8]
 * 0000000069B31CF8: mov     eax, edx
 * 0000000069B31CFA: sub     eax, 0
 * 0000000069B31CFD: jz      short loc_69B31D52
 * 0000000069B31CFF: sub     eax, 1
 * 0000000069B31D02: jz      short loc_69B31D37
 * 0000000069B31D04: sub     eax, 1
 * 0000000069B31D07: jz      short loc_69B31D20
 * 0000000069B31D09: dec     eax
 * 0000000069B31D0A: sub     eax, 1
 * 0000000069B31D0D: jz      short loc_69B31D52
 * 0000000069B31D0F: sub     eax, 1
 * 0000000069B31D12: jz      short loc_69B31D37
 * 0000000069B31D14: sub     eax, 1
 * 0000000069B31D17: jz      short loc_69B31D20
 * 0000000069B31D19: mov     eax, 80004001h
 * 0000000069B31D1E: jmp     short loc_69B31D65
 * 0000000069B31D20: mov     ecx, [ebp+arg_4]
 * 0000000069B31D23: and     edx, 4
 * 0000000069B31D26: push    offset off_69827BB0; unsigned int
 * 0000000069B31D2B: call    ?_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z; _CmdIDToMap(uint,int,ICIVERBTOIDMAP const *)
 * 0000000069B31D30: neg     eax
 * 0000000069B31D32: sbb     eax, eax
 * 0000000069B31D34: inc     eax
 * 0000000069B31D35: jmp     short loc_69B31D65
 * 0000000069B31D37: push    [ebp+cchBufferMax]; cchBufferMax
 * 0000000069B31D3A: mov     ecx, [ebp+arg_4]
 * 0000000069B31D3D: push    [ebp+lpBuffer]; lpBuffer
 * 0000000069B31D40: push    offset off_69827BB0; unsigned int
 * 0000000069B31D45: push    _g_hinst; hInstance
 * 0000000069B31D4B: call    ?SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z; SHMapCmdIDToHelpText(uint,uint,HINSTANCE__ *,ICIVERBTOIDMAP const *,char *,uint)
 * 0000000069B31D50: jmp     short loc_69B31D65
 * 0000000069B31D52: push    [ebp+cchBufferMax]; struct ICIVERBTOIDMAP *
 * 0000000069B31D55: mov     ecx, [ebp+arg_4]
 * 0000000069B31D58: push    [ebp+lpBuffer]; unsigned int
 * 0000000069B31D5B: push    offset off_69827BB0; unsigned int
 * 0000000069B31D60: call    ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z; SHMapCmdIDToVerb(uint,uint,ICIVERBTOIDMAP const *,char *,uint)
 * 0000000069B31D65: pop     ebp
 * 0000000069B31D66: retn    18h
 */
