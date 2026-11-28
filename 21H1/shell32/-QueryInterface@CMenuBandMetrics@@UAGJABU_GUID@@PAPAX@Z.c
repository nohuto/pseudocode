/*
 * XREFs of ?QueryInterface@CMenuBandMetrics@@UAGJABU_GUID@@PAPAX@Z @ 0x69CD5930
 * Callers:
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?QueryInterface@CMenuBandMetrics@@UAGJABU_GUID@@PAPAX@Z @ 0x69CD5930
 * Reason: Hex-Rays returned no pseudocode for 0x69CD5930
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CD5930: mov     edi, edi
 * 0000000069CD5932: push    ebp; struct _GUID *
 * 0000000069CD5933: mov     ebp, esp
 * 0000000069CD5935: mov     ecx, [ebp+arg_4]
 * 0000000069CD5938: mov     edx, offset _IID_IUnknown
 * 0000000069CD593D: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069CD5942: test    eax, eax
 * 0000000069CD5944: jnz     short loc_69CD5964
 * 0000000069CD5946: mov     ecx, [ebp+arg_4]
 * 0000000069CD5949: mov     edx, offset dword_69856860
 * 0000000069CD594E: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069CD5953: test    eax, eax
 * 0000000069CD5955: jnz     short loc_69CD5964
 * 0000000069CD5957: mov     eax, [ebp+arg_8]
 * 0000000069CD595A: and     dword ptr [eax], 0
 * 0000000069CD595D: mov     eax, 80004005h
 * 0000000069CD5962: jmp     short loc_69CD5971
 * 0000000069CD5964: mov     eax, [ebp+arg_8]
 * 0000000069CD5967: mov     ecx, [ebp+this]
 * 0000000069CD596A: mov     [eax], ecx
 * 0000000069CD596C: inc     dword ptr [ecx+54h]
 * 0000000069CD596F: xor     eax, eax
 * 0000000069CD5971: pop     ebp
 * 0000000069CD5972: retn    0Ch
 */
