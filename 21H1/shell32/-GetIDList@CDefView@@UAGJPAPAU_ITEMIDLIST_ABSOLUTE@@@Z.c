/*
 * XREFs of ?GetIDList@CDefView@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F8680
 * Callers:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetIDList@CDefView@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F8680
 * Reason: Hex-Rays returned no pseudocode for 0x698F8680
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698F8680: mov     edi, edi
 * 00000000698F8682: push    ebp; struct _ITEMIDLIST_RELATIVE *
 * 00000000698F8683: mov     ebp, esp
 * 00000000698F8685: mov     eax, [ebp+this]
 * 00000000698F8688: mov     edx, [ebp+arg_4]
 * 00000000698F868B: mov     ecx, [eax+15Ch]
 * 00000000698F8691: call    ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z; SHILClone(_ITEMIDLIST_RELATIVE const *,_ITEMIDLIST_RELATIVE * *)
 * 00000000698F8696: pop     ebp
 * 00000000698F8697: retn    8
 */
