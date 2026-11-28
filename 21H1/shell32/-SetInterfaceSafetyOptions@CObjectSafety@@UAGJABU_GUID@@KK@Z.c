/*
 * XREFs of ?SetInterfaceSafetyOptions@CObjectSafety@@UAGJABU_GUID@@KK@Z @ 0x69CCC270
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetInterfaceSafetyOptions@CObjectSafety@@UAGJABU_GUID@@KK@Z @ 0x69CCC270
 * Reason: Hex-Rays returned no pseudocode for 0x69CCC270
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CCC270: mov     edi, edi
 * 0000000069CCC272: push    ebp; struct _GUID *
 * 0000000069CCC273: mov     ebp, esp
 * 0000000069CCC275: mov     ecx, [ebp+arg_4]
 * 0000000069CCC278: mov     edx, offset _IID_IDispatch
 * 0000000069CCC27D: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069CCC282: test    eax, eax
 * 0000000069CCC284: jz      short loc_69CCC2AE
 * 0000000069CCC286: mov     edx, [ebp+arg_8]
 * 0000000069CCC289: test    edx, 0FFFFFFFCh
 * 0000000069CCC28F: jz      short loc_69CCC298
 * 0000000069CCC291: mov     eax, 80004005h
 * 0000000069CCC296: jmp     short loc_69CCC2B3
 * 0000000069CCC298: mov     ecx, [ebp+this]
 * 0000000069CCC29B: mov     eax, edx
 * 0000000069CCC29D: and     edx, [ebp+arg_C]
 * 0000000069CCC2A0: not     eax
 * 0000000069CCC2A2: and     eax, [ecx+4]
 * 0000000069CCC2A5: or      eax, edx
 * 0000000069CCC2A7: mov     [ecx+4], eax
 * 0000000069CCC2AA: xor     eax, eax
 * 0000000069CCC2AC: jmp     short loc_69CCC2B3
 * 0000000069CCC2AE: mov     eax, 80004002h
 * 0000000069CCC2B3: pop     ebp
 * 0000000069CCC2B4: retn    10h
 */
