/*
 * XREFs of ?GetCommandString@COpenWithMenu@@EAGJIIPAIPADI@Z @ 0x69BA4400
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z @ 0x69A2B134 (-SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z.c)
 *     ?_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z @ 0x69A2D08F (-_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z.c)
 *     ?_GetHelpText@COpenWithMenu@@IAEJIIPADI@Z @ 0x69BA5539 (-_GetHelpText@COpenWithMenu@@IAEJIIPADI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetCommandString@COpenWithMenu@@EAGJIIPAIPADI@Z @ 0x69BA4400
 * Reason: Hex-Rays returned no pseudocode for 0x69BA4400
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BA4400: mov     edi, edi
 * 0000000069BA4402: push    ebp; char *
 * 0000000069BA4403: mov     ebp, esp
 * 0000000069BA4405: mov     edx, [ebp+arg_8]
 * 0000000069BA4408: mov     eax, edx
 * 0000000069BA440A: sub     eax, 0
 * 0000000069BA440D: jz      short loc_69BA445B
 * 0000000069BA440F: sub     eax, 1
 * 0000000069BA4412: jz      short loc_69BA4447
 * 0000000069BA4414: sub     eax, 1
 * 0000000069BA4417: jz      short loc_69BA4430
 * 0000000069BA4419: dec     eax
 * 0000000069BA441A: sub     eax, 1
 * 0000000069BA441D: jz      short loc_69BA445B
 * 0000000069BA441F: sub     eax, 1
 * 0000000069BA4422: jz      short loc_69BA4447
 * 0000000069BA4424: sub     eax, 1
 * 0000000069BA4427: jz      short loc_69BA4430
 * 0000000069BA4429: mov     eax, 80004001h
 * 0000000069BA442E: jmp     short loc_69BA446E
 * 0000000069BA4430: mov     ecx, [ebp+arg_4]
 * 0000000069BA4433: and     edx, 4
 * 0000000069BA4436: push    offset off_69828200; unsigned int
 * 0000000069BA443B: call    ?_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z; _CmdIDToMap(uint,int,ICIVERBTOIDMAP const *)
 * 0000000069BA4440: neg     eax
 * 0000000069BA4442: sbb     eax, eax
 * 0000000069BA4444: inc     eax
 * 0000000069BA4445: jmp     short loc_69BA446E
 * 0000000069BA4447: push    [ebp+arg_14]; unsigned int
 * 0000000069BA444A: mov     ecx, [ebp+this]; this
 * 0000000069BA444D: push    [ebp+arg_10]; char *
 * 0000000069BA4450: push    edx; unsigned int
 * 0000000069BA4451: push    [ebp+arg_4]; unsigned int
 * 0000000069BA4454: call    ?_GetHelpText@COpenWithMenu@@IAEJIIPADI@Z; COpenWithMenu::_GetHelpText(uint,uint,char *,uint)
 * 0000000069BA4459: jmp     short loc_69BA446E
 * 0000000069BA445B: push    [ebp+arg_14]; struct ICIVERBTOIDMAP *
 * 0000000069BA445E: mov     ecx, [ebp+arg_4]
 * 0000000069BA4461: push    [ebp+arg_10]; unsigned int
 * 0000000069BA4464: push    offset off_69828200; unsigned int
 * 0000000069BA4469: call    ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z; SHMapCmdIDToVerb(uint,uint,ICIVERBTOIDMAP const *,char *,uint)
 * 0000000069BA446E: pop     ebp
 * 0000000069BA446F: retn    18h
 */
