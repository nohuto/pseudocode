/*
 * XREFs of ?_OnGetHelpTopic@CLayoutFolderCB@@IAEJKPAU_SFVM_HELPTOPIC_DATA@@@Z @ 0x69B1651B
 * Callers:
 *     ?RealMessage@CLayoutFolderCB@@UAGJIIJ@Z @ 0x69B14B70 (-RealMessage@CLayoutFolderCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_OnGetHelpTopic@CLayoutFolderCB@@IAEJKPAU_SFVM_HELPTOPIC_DATA@@@Z @ 0x69B1651B
 * Reason: Hex-Rays returned no pseudocode for 0x69B1651B
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B1651B: mov     edi, edi
 * 0000000069B1651D: push    ebp; unsigned int
 * 0000000069B1651E: mov     ebp, esp
 * 0000000069B16520: mov     eax, [ecx+3Ch]
 * 0000000069B16523: mov     eax, [eax+0AA4h]
 * 0000000069B16529: test    eax, eax
 * 0000000069B1652B: jz      short loc_69B16543
 * 0000000069B1652D: mov     ecx, [ebp+arg_4]
 * 0000000069B16530: mov     edx, 104h
 * 0000000069B16535: push    eax; unsigned __int16 *
 * 0000000069B16536: lea     ecx, [ecx+208h]
 * 0000000069B1653C: call    ?StringCchCopyW@@YGJPAGIPBG@Z; StringCchCopyW(ushort *,uint,ushort const *)
 * 0000000069B16541: jmp     short loc_69B16548
 * 0000000069B16543: mov     eax, 80004001h
 * 0000000069B16548: pop     ebp
 * 0000000069B16549: retn    8
 */
