/*
 * XREFs of ?SHLogicalToPhysicalDPIForImages@@YGXPAUHWND__@@PAH@Z @ 0x6994C04B
 * Callers:
 *     ?IsImageSizeSufficientForRequestedSize@@YGJPBGH@Z @ 0x698A5CA3 (-IsImageSizeSufficientForRequestedSize@@YGJPBGH@Z.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AAEXXZ @ 0x698B4825 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AAEXXZ.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AAEIH@Z @ 0x6992C664 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AAEIH@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SHLogicalToPhysicalDPIForImages@@YGXPAUHWND__@@PAH@Z @ 0x6994C04B
 * Reason: Hex-Rays returned no pseudocode for 0x6994C04B
 * Fallback: raw IDA disassembly follows.
 *
 * 000000006994C04B: mov     edi, edi
 * 000000006994C04D: push    esi; int *
 * 000000006994C04E: push    0; HWND
 * 000000006994C050: mov     esi, edx
 * 000000006994C052: call    ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z; SHLogicalToPhysicalDPI(HWND__ *,int *,int *)
 * 000000006994C057: test    esi, esi
 * 000000006994C059: jz      short loc_6994C068
 * 000000006994C05B: mov     eax, 100h
 * 000000006994C060: cmp     [esi], eax
 * 000000006994C062: jg      short loc_6994C066
 * 000000006994C064: mov     eax, [esi]
 * 000000006994C066: mov     [esi], eax
 * 000000006994C068: pop     esi
 * 000000006994C069: retn
 */
