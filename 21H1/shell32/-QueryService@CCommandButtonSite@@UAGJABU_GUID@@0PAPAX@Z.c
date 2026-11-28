/*
 * XREFs of ?QueryService@CCommandButtonSite@@UAGJABU_GUID@@0PAPAX@Z @ 0x69B61570
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?QueryService@CCommandButtonSite@@UAGJABU_GUID@@0PAPAX@Z @ 0x69B61570
 * Reason: Hex-Rays returned no pseudocode for 0x69B61570
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B61570: mov     edi, edi
 * 0000000069B61572: push    ebp; struct _GUID *
 * 0000000069B61573: mov     ebp, esp
 * 0000000069B61575: mov     ecx, [ebp+guidService]
 * 0000000069B61578: mov     edx, offset _IID_ICommandButtonInfo
 * 0000000069B6157D: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069B61582: push    [ebp+ppv]; ppvOut
 * 0000000069B61585: test    eax, eax
 * 0000000069B61587: mov     eax, [ebp+this]
 * 0000000069B6158A: push    [ebp+riid]; riid
 * 0000000069B6158D: jz      short loc_69B615A0
 * 0000000069B6158F: push    offset ?qit@?1??QueryInterface@CCommandButtonSite@@UAGJABU_GUID@@PAPAX@Z@4QBUQITAB@@B; pqit
 * 0000000069B61594: add     eax, 0FFFFFFF8h
 * 0000000069B61597: push    eax; that
 * 0000000069B61598: call    ds:__imp__QISearch@16; QISearch(x,x,x,x)
 * 0000000069B6159E: jmp     short loc_69B615AC
 * 0000000069B615A0: push    [ebp+guidService]; guidService
 * 0000000069B615A3: push    dword ptr [eax-4]; punk
 * 0000000069B615A6: call    ds:__imp__IUnknown_QueryService@16; IUnknown_QueryService(x,x,x,x)
 * 0000000069B615AC: pop     ebp
 * 0000000069B615AD: retn    10h
 */
