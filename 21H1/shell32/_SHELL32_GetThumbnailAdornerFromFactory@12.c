/*
 * XREFs of _SHELL32_GetThumbnailAdornerFromFactory@12 @ 0x69AD4890
 * Callers:
 *     <none>
 * Callees:
 *     ?GetThumbnailAdornerFromFactory@@YGJPAUIShellItem2@@_NPAPAUIImageListImageDecorator@@@Z @ 0x698C5832 (-GetThumbnailAdornerFromFactory@@YGJPAUIShellItem2@@_NPAPAUIImageListImageDecorator@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _SHELL32_GetThumbnailAdornerFromFactory@12 @ 0x69AD4890
 * Reason: Hex-Rays returned no pseudocode for 0x69AD4890
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AD4890: mov     edi, edi
 * 0000000069AD4892: push    ebp; bool
 * 0000000069AD4893: mov     ebp, esp
 * 0000000069AD4895: cmp     [ebp+arg_4], 0
 * 0000000069AD4899: push    [ebp+arg_8]; struct IShellItem2 *
 * 0000000069AD489C: mov     ecx, [ebp+arg_0]
 * 0000000069AD489F: setnz   dl
 * 0000000069AD48A2: call    ?GetThumbnailAdornerFromFactory@@YGJPAUIShellItem2@@_NPAPAUIImageListImageDecorator@@@Z; GetThumbnailAdornerFromFactory(IShellItem2 *,bool,IImageListImageDecorator * *)
 * 0000000069AD48A7: pop     ebp
 * 0000000069AD48A8: retn    0Ch
 */
