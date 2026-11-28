/*
 * XREFs of ?QueryInterface@CFTAssocInfo@@UAGJABU_GUID@@PAPAX@Z @ 0x69C5F2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?QueryInterface@CFTAssocInfo@@UAGJABU_GUID@@PAPAX@Z @ 0x69C5F2B0
 * Reason: Hex-Rays returned no pseudocode for 0x69C5F2B0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C5F2B0: mov     edi, edi
 * 0000000069C5F2B2: push    ebp; struct _GUID *
 * 0000000069C5F2B3: mov     ebp, esp
 * 0000000069C5F2B5: mov     ecx, [ebp+arg_4]
 * 0000000069C5F2B8: mov     edx, offset _IID_IUnknown
 * 0000000069C5F2BD: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069C5F2C2: test    eax, eax
 * 0000000069C5F2C4: jnz     short loc_69C5F2E4
 * 0000000069C5F2C6: mov     ecx, [ebp+arg_4]
 * 0000000069C5F2C9: mov     edx, offset __GUID_8585d44c_0a6b_418e_8849_769d75f430a4
 * 0000000069C5F2CE: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069C5F2D3: test    eax, eax
 * 0000000069C5F2D5: jnz     short loc_69C5F2E4
 * 0000000069C5F2D7: mov     eax, [ebp+arg_8]
 * 0000000069C5F2DA: and     dword ptr [eax], 0
 * 0000000069C5F2DD: mov     eax, 80004002h
 * 0000000069C5F2E2: jmp     short loc_69C5F2F5
 * 0000000069C5F2E4: mov     eax, [ebp+arg_8]
 * 0000000069C5F2E7: mov     ecx, [ebp+this]
 * 0000000069C5F2EA: mov     [eax], ecx
 * 0000000069C5F2EC: lock inc dword ptr [ecx+640h]
 * 0000000069C5F2F3: xor     eax, eax
 * 0000000069C5F2F5: pop     ebp
 * 0000000069C5F2F6: retn    0Ch
 */
