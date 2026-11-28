/*
 * XREFs of ?GetInterfaceSafetyOptions@CObjectSafety@@UAGJABU_GUID@@PAK1@Z @ 0x69CCC0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetInterfaceSafetyOptions@CObjectSafety@@UAGJABU_GUID@@PAK1@Z @ 0x69CCC0D0
 * Reason: Hex-Rays returned no pseudocode for 0x69CCC0D0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CCC0D0: mov     edi, edi
 * 0000000069CCC0D2: push    ebp; struct _GUID *
 * 0000000069CCC0D3: mov     ebp, esp
 * 0000000069CCC0D5: mov     ecx, [ebp+arg_4]
 * 0000000069CCC0D8: mov     edx, offset _IID_IDispatch
 * 0000000069CCC0DD: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069CCC0E2: test    eax, eax
 * 0000000069CCC0E4: mov     eax, [ebp+arg_8]
 * 0000000069CCC0E7: jz      short loc_69CCC102
 * 0000000069CCC0E9: test    eax, eax
 * 0000000069CCC0EB: jz      short loc_69CCC0F3
 * 0000000069CCC0ED: mov     dword ptr [eax], 3
 * 0000000069CCC0F3: mov     eax, [ebp+this]
 * 0000000069CCC0F6: mov     ecx, [eax+4]
 * 0000000069CCC0F9: mov     eax, [ebp+arg_C]
 * 0000000069CCC0FC: mov     [eax], ecx
 * 0000000069CCC0FE: xor     eax, eax
 * 0000000069CCC100: jmp     short loc_69CCC110
 * 0000000069CCC102: and     dword ptr [eax], 0
 * 0000000069CCC105: mov     eax, [ebp+arg_C]
 * 0000000069CCC108: and     dword ptr [eax], 0
 * 0000000069CCC10B: mov     eax, 80004002h
 * 0000000069CCC110: pop     ebp
 * 0000000069CCC111: retn    10h
 */
