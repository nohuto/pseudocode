/*
 * XREFs of ?GetCommandString@CCopyAsPathMenu@@UAGJIIPAIPADI@Z @ 0x69C73140
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z @ 0x69A2B134 (-SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z.c)
 *     ?_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z @ 0x69A2D08F (-_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z.c)
 *     ?SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z @ 0x69A44BE6 (-SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetCommandString@CCopyAsPathMenu@@UAGJIIPAIPADI@Z @ 0x69C73140
 * Reason: Hex-Rays returned no pseudocode for 0x69C73140
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C73140: mov     edi, edi
 * 0000000069C73142: push    ebp; char *
 * 0000000069C73143: mov     ebp, esp
 * 0000000069C73145: mov     edx, [ebp+arg_8]
 * 0000000069C73148: mov     eax, edx
 * 0000000069C7314A: sub     eax, 0
 * 0000000069C7314D: jz      short loc_69C731A2
 * 0000000069C7314F: sub     eax, 1
 * 0000000069C73152: jz      short loc_69C73187
 * 0000000069C73154: sub     eax, 1
 * 0000000069C73157: jz      short loc_69C73170
 * 0000000069C73159: dec     eax
 * 0000000069C7315A: sub     eax, 1
 * 0000000069C7315D: jz      short loc_69C731A2
 * 0000000069C7315F: sub     eax, 1
 * 0000000069C73162: jz      short loc_69C73187
 * 0000000069C73164: sub     eax, 1
 * 0000000069C73167: jz      short loc_69C73170
 * 0000000069C73169: mov     eax, 80004001h
 * 0000000069C7316E: jmp     short loc_69C731B5
 * 0000000069C73170: mov     ecx, [ebp+arg_4]
 * 0000000069C73173: and     edx, 4
 * 0000000069C73176: push    offset off_6982A6F8; unsigned int
 * 0000000069C7317B: call    ?_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z; _CmdIDToMap(uint,int,ICIVERBTOIDMAP const *)
 * 0000000069C73180: neg     eax
 * 0000000069C73182: sbb     eax, eax
 * 0000000069C73184: inc     eax
 * 0000000069C73185: jmp     short loc_69C731B5
 * 0000000069C73187: push    [ebp+cchBufferMax]; cchBufferMax
 * 0000000069C7318A: mov     ecx, [ebp+arg_4]
 * 0000000069C7318D: push    [ebp+lpBuffer]; lpBuffer
 * 0000000069C73190: push    offset off_6982A6F8; unsigned int
 * 0000000069C73195: push    _g_hinst; hInstance
 * 0000000069C7319B: call    ?SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z; SHMapCmdIDToHelpText(uint,uint,HINSTANCE__ *,ICIVERBTOIDMAP const *,char *,uint)
 * 0000000069C731A0: jmp     short loc_69C731B5
 * 0000000069C731A2: push    [ebp+cchBufferMax]; struct ICIVERBTOIDMAP *
 * 0000000069C731A5: mov     ecx, [ebp+arg_4]
 * 0000000069C731A8: push    [ebp+lpBuffer]; unsigned int
 * 0000000069C731AB: push    offset off_6982A6F8; unsigned int
 * 0000000069C731B0: call    ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z; SHMapCmdIDToVerb(uint,uint,ICIVERBTOIDMAP const *,char *,uint)
 * 0000000069C731B5: pop     ebp
 * 0000000069C731B6: retn    18h
 */
