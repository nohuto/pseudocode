/*
 * XREFs of _SHELL32_GetThumbnailAdornerFromFactory2@16 @ 0x698C57C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetThumbnailAdornerFromFactory@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NPAPAUIImageListImageDecorator@@@Z @ 0x698C57E2 (-GetThumbnailAdornerFromFactory@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NPAPAUIImageListImageDec.c)
 */

/*
 * Hex-Rays decompilation failed for _SHELL32_GetThumbnailAdornerFromFactory2@16 @ 0x698C57C0
 * Reason: Hex-Rays returned no pseudocode for 0x698C57C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698C57C0: mov     edi, edi
 * 00000000698C57C2: push    ebp; bool
 * 00000000698C57C3: mov     ebp, esp
 * 00000000698C57C5: cmp     [ebp+arg_8], 0
 * 00000000698C57C9: push    [ebp+arg_C]; struct _ITEMID_CHILD *
 * 00000000698C57CC: mov     edx, [ebp+arg_4]
 * 00000000698C57CF: setnz   al
 * 00000000698C57D2: mov     ecx, [ebp+arg_0]
 * 00000000698C57D5: movzx   eax, al
 * 00000000698C57D8: push    eax; struct IShellFolder *
 * 00000000698C57D9: call    ?GetThumbnailAdornerFromFactory@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NPAPAUIImageListImageDecorator@@@Z; GetThumbnailAdornerFromFactory(IShellFolder *,_ITEMID_CHILD const *,bool,IImageListImageDecorator * *)
 * 00000000698C57DE: pop     ebp
 * 00000000698C57DF: retn    10h
 */
