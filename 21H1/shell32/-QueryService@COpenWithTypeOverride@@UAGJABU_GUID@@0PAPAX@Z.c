/*
 * XREFs of ?QueryService@COpenWithTypeOverride@@UAGJABU_GUID@@0PAPAX@Z @ 0x69A9B1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?QueryService@COpenWithTypeOverride@@UAGJABU_GUID@@0PAPAX@Z @ 0x69A9B1B0
 * Reason: Hex-Rays returned no pseudocode for 0x69A9B1B0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A9B1B0: mov     edi, edi
 * 0000000069A9B1B2: push    ebp; struct _GUID *
 * 0000000069A9B1B3: mov     ebp, esp
 * 0000000069A9B1B5: mov     ecx, [ebp+guidService]
 * 0000000069A9B1B8: mov     edx, offset _IID_IOpenWithTypeOverride
 * 0000000069A9B1BD: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069A9B1C2: test    eax, eax
 * 0000000069A9B1C4: jz      short loc_69A9B1E5
 * 0000000069A9B1C6: mov     ecx, [ebp+this]
 * 0000000069A9B1C9: add     ecx, 0FFFFFFF4h
 * 0000000069A9B1CC: push    esi
 * 0000000069A9B1CD: push    [ebp+ppvOut]
 * 0000000069A9B1D0: mov     eax, [ecx]
 * 0000000069A9B1D2: push    [ebp+riid]; unsigned int
 * 0000000069A9B1D5: push    ecx; void *
 * 0000000069A9B1D6: mov     esi, [eax]
 * 0000000069A9B1D8: mov     ecx, esi
 * 0000000069A9B1DA: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069A9B1E0: call    esi
 * 0000000069A9B1E2: pop     esi
 * 0000000069A9B1E3: jmp     short loc_69A9B1FA
 * 0000000069A9B1E5: push    [ebp+ppvOut]; ppvOut
 * 0000000069A9B1E8: mov     eax, [ebp+this]
 * 0000000069A9B1EB: push    [ebp+riid]; riid
 * 0000000069A9B1EE: push    [ebp+guidService]; guidService
 * 0000000069A9B1F1: push    dword ptr [eax-4]; punk
 * 0000000069A9B1F4: call    ds:__imp__IUnknown_QueryService@16; IUnknown_QueryService(x,x,x,x)
 * 0000000069A9B1FA: pop     ebp
 * 0000000069A9B1FB: retn    10h
 */
