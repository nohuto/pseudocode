/*
 * XREFs of ?GetCurFolder@CControlPanelCategoryFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F06D0
 * Callers:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetCurFolder@CControlPanelCategoryFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F06D0
 * Reason: Hex-Rays returned no pseudocode for 0x698F06D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698F06D0: mov     edi, edi
 * 00000000698F06D2: push    ebp; struct _ITEMIDLIST_RELATIVE *
 * 00000000698F06D3: mov     ebp, esp
 * 00000000698F06D5: mov     eax, [ebp+this]
 * 00000000698F06D8: mov     ecx, [eax+14h]
 * 00000000698F06DB: test    ecx, ecx
 * 00000000698F06DD: jz      loc_699FA874
 * 00000000698F06E3: mov     edx, [ebp+arg_4]
 * 00000000698F06E6: call    ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z; SHILClone(_ITEMIDLIST_RELATIVE const *,_ITEMIDLIST_RELATIVE * *)
 * 00000000698F06EB: pop     ebp
 * 00000000698F06EC: retn    8
 * 00000000699FA874: mov     eax, [ebp+arg_4]
 * 00000000699FA877: and     dword ptr [eax], 0
 * 00000000699FA87A: xor     eax, eax
 * 00000000699FA87C: inc     eax
 * 00000000699FA87D: jmp     loc_698F06EB
 */
