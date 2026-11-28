/*
 * XREFs of ?QueryService@COpenWithMenu@@EAGJABU_GUID@@0PAPAX@Z @ 0x69BA50A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?QueryService@COpenWithMenu@@EAGJABU_GUID@@0PAPAX@Z @ 0x69BA50A0
 * Reason: Hex-Rays returned no pseudocode for 0x69BA50A0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BA50A0: mov     edi, edi
 * 0000000069BA50A2: push    ebp; struct _GUID *
 * 0000000069BA50A3: mov     ebp, esp
 * 0000000069BA50A5: mov     ecx, [ebp+guidService]
 * 0000000069BA50A8: mov     edx, offset _IID_IOpenWithTypeOverride
 * 0000000069BA50AD: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069BA50B2: push    [ebp+ppv]; ppvOut
 * 0000000069BA50B5: test    eax, eax
 * 0000000069BA50B7: mov     eax, [ebp+this]
 * 0000000069BA50BA: push    [ebp+riid]; riid
 * 0000000069BA50BD: jz      short loc_69BA50D0
 * 0000000069BA50BF: push    offset stru_6980B7F0; pqit
 * 0000000069BA50C4: add     eax, 0FFFFFFF0h
 * 0000000069BA50C7: push    eax; that
 * 0000000069BA50C8: call    ds:__imp__QISearch@16; QISearch(x,x,x,x)
 * 0000000069BA50CE: jmp     short loc_69BA50DC
 * 0000000069BA50D0: push    [ebp+guidService]; guidService
 * 0000000069BA50D3: push    dword ptr [eax-4]; punk
 * 0000000069BA50D6: call    ds:__imp__IUnknown_QueryService@16; IUnknown_QueryService(x,x,x,x)
 * 0000000069BA50DC: pop     ebp
 * 0000000069BA50DD: retn    10h
 */
