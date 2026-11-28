/*
 * XREFs of ?GetCurFolder@CAppSuggestedLocationsFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F9050
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetCurFolder@CAppSuggestedLocationsFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F9050
 * Reason: Hex-Rays returned no pseudocode for 0x698F9050
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698F9050: mov     edi, edi
 * 00000000698F9052: push    ebp; struct _ITEMIDLIST_RELATIVE *
 * 00000000698F9053: mov     ebp, esp
 * 00000000698F9055: mov     eax, [ebp+this]
 * 00000000698F9058: mov     ecx, [eax+24h]
 * 00000000698F905B: test    ecx, ecx
 * 00000000698F905D: jz      loc_699FC85F
 * 00000000698F9063: mov     edx, [ebp+arg_4]
 * 00000000698F9066: call    ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z; SHILClone(_ITEMIDLIST_RELATIVE const *,_ITEMIDLIST_RELATIVE * *)
 * 00000000698F906B: pop     ebp
 * 00000000698F906C: retn    8
 * 00000000699FC85F: mov     eax, [ebp+arg_4]
 * 00000000699FC862: and     dword ptr [eax], 0
 * 00000000699FC865: xor     eax, eax
 * 00000000699FC867: inc     eax
 * 00000000699FC868: jmp     loc_698F906B
 */
