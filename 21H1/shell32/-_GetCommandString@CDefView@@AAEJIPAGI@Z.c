/*
 * XREFs of ?_GetCommandString@CDefView@@AAEJIPAGI@Z @ 0x69A4C117
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_OnGetCommandString@CDVBackgrndHMENU@@MAGJIIPADI@Z @ 0x69C06D00 (-_OnGetCommandString@CDVBackgrndHMENU@@MAGJIIPADI@Z.c)
 * Callees:
 *     ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z @ 0x69A2B134 (-SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_GetCommandString@CDefView@@AAEJIPAGI@Z @ 0x69A4C117
 * Reason: Hex-Rays returned no pseudocode for 0x69A4C117
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A4C117: mov     edi, edi
 * 0000000069A4C119: push    ebp; char *
 * 0000000069A4C11A: mov     ebp, esp
 * 0000000069A4C11C: mov     edx, [ebp+arg_4]
 * 0000000069A4C11F: test    edx, edx
 * 0000000069A4C121: jz      short loc_69A4C128
 * 0000000069A4C123: xor     eax, eax
 * 0000000069A4C125: mov     [edx], ax
 * 0000000069A4C128: mov     ecx, [ebp+arg_0]
 * 0000000069A4C12B: lea     eax, [ecx-7000h]
 * 0000000069A4C131: cmp     eax, 0FFFh
 * 0000000069A4C136: ja      short loc_69A4C14B
 * 0000000069A4C138: push    [ebp+arg_8]; struct ICIVERBTOIDMAP *
 * 0000000069A4C13B: push    edx; unsigned int
 * 0000000069A4C13C: push    offset _c_DefViewIDMAP; unsigned int
 * 0000000069A4C141: push    4
 * 0000000069A4C143: pop     edx
 * 0000000069A4C144: call    ?SHMapCmdIDToVerb@@YGJIIPBUICIVERBTOIDMAP@@PADI@Z; SHMapCmdIDToVerb(uint,uint,ICIVERBTOIDMAP const *,char *,uint)
 * 0000000069A4C149: jmp     short loc_69A4C150
 * 0000000069A4C14B: mov     eax, 80004005h
 * 0000000069A4C150: pop     ebp
 * 0000000069A4C151: retn    0Ch
 */
