/*
 * XREFs of ?_EnsureItemThumbnail@CThumbnailControlHost@@IAEJXZ @ 0x698CE30D
 * Callers:
 *     ?SetItems@CThumbnailControlHost@@QAEJPAUIShellItemArray@@W4ITSIF@@@Z @ 0x698CE32F (-SetItems@CThumbnailControlHost@@QAEJPAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?GetMaxImageCount@CThumbnailControlHost@@QAEJPAI@Z @ 0x69BE9140 (-GetMaxImageCount@CThumbnailControlHost@@QAEJPAI@Z.c)
 *     ?SetMaxSize@CThumbnailControlHost@@QAEJUtagSIZE@@PAPAUIFrameWorkItem@@@Z @ 0x69BE925A (-SetMaxSize@CThumbnailControlHost@@QAEJUtagSIZE@@PAPAUIFrameWorkItem@@@Z.c)
 * Callees:
 *     ?CItemThumbnail_CreateInstance@@YGJHHHHHABU_GUID@@PAPAX@Z @ 0x698CE252 (-CItemThumbnail_CreateInstance@@YGJHHHHHABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_EnsureItemThumbnail@CThumbnailControlHost@@IAEJXZ @ 0x698CE30D
 * Reason: Hex-Rays returned no pseudocode for 0x698CE30D
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698CE30D: mov     edi, edi
 * 00000000698CE30F: push    ecx; struct _GUID *
 * 00000000698CE310: add     ecx, 84h
 * 00000000698CE316: xor     eax, eax
 * 00000000698CE318: cmp     [ecx], eax
 * 00000000698CE31A: jnz     short loc_698CE32D
 * 00000000698CE31C: push    ecx; ppv
 * 00000000698CE31D: push    ecx; int
 * 00000000698CE31E: push    1; int
 * 00000000698CE320: push    7; int
 * 00000000698CE322: push    ecx; int
 * 00000000698CE323: mov     ecx, 100h
 * 00000000698CE328: call    ?CItemThumbnail_CreateInstance@@YGJHHHHHABU_GUID@@PAPAX@Z; CItemThumbnail_CreateInstance(int,int,int,int,int,_GUID const &,void * *)
 * 00000000698CE32D: pop     ecx
 * 00000000698CE32E: retn
 */
