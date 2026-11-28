/*
 * XREFs of ?_CreateImageList@CThumbnailLookupTable@@AAEJABU_GUID@@HH_N0PAPAX@Z @ 0x698CC899
 * Callers:
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AAEJHHABU_GUID@@PAPAX@Z @ 0x698CCCBF (-_CreatePerfectImageList@CThumbnailLookupTable@@AAEJHHABU_GUID@@PAPAX@Z.c)
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AAEJHPAUIImageList@@0ABU_GUID@@PAPAX@Z @ 0x698CDED0 (-_CreateAggregateImageList@CThumbnailLookupTable@@AAEJHPAUIImageList@@0ABU_GUID@@PAPAX@Z.c)
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QAEJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@@Z @ 0x698CDFA8 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QAEJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AAEJI_NABU_GUID@@PAPAX@Z @ 0x69AC915E (-_CreateFixedImageList@CThumbnailLookupTable@@AAEJI_NABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?CreateImageList@@YGJABU_GUID@@HH_NHHH0PAPAX@Z @ 0x698CC7A0 (-CreateImageList@@YGJABU_GUID@@HH_NHHH0PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_CreateImageList@CThumbnailLookupTable@@AAEJABU_GUID@@HH_N0PAPAX@Z @ 0x698CC899
 * Reason: Hex-Rays returned no pseudocode for 0x698CC899
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698CC899: mov     edi, edi
 * 00000000698CC89B: push    ebp; struct _GUID *
 * 00000000698CC89C: mov     ebp, esp
 * 00000000698CC89E: mov     eax, [ecx+0Ch]
 * 00000000698CC8A1: mov     eax, [eax+8]
 * 00000000698CC8A4: test    eax, eax
 * 00000000698CC8A6: jz      short loc_698CC8CB
 * 00000000698CC8A8: mov     eax, [eax]
 * 00000000698CC8AA: push    [ebp+arg_14]; int
 * 00000000698CC8AD: mov     edx, [ebp+arg_4]
 * 00000000698CC8B0: push    [ebp+arg_10]; int
 * 00000000698CC8B3: push    dword ptr [ecx+2Ch]; int
 * 00000000698CC8B6: push    dword ptr [ecx+28h]; bool
 * 00000000698CC8B9: mov     ecx, [ebp+arg_0]
 * 00000000698CC8BC: push    eax; unsigned int
 * 00000000698CC8BD: push    0; int
 * 00000000698CC8BF: push    [ebp+arg_8]; struct _GUID *
 * 00000000698CC8C2: call    ?CreateImageList@@YGJABU_GUID@@HH_NHHH0PAPAX@Z; CreateImageList(_GUID const &,int,int,bool,int,int,int,_GUID const &,void * *)
 * 00000000698CC8C7: pop     ebp
 * 00000000698CC8C8: retn    18h
 * 00000000698CC8CB: xor     eax, eax
 * 00000000698CC8CD: jmp     short loc_698CC8AA
 */
