/*
 * XREFs of ?Exec@CDesktopBrowser@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69969CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Exec@CDesktopBrowser@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69969CB0
 * Reason: Hex-Rays returned no pseudocode for 0x69969CB0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069969CB0: mov     edi, edi
 * 0000000069969CB2: push    ebp; struct _GUID *
 * 0000000069969CB3: mov     ebp, esp
 * 0000000069969CB5: mov     edx, [ebp+arg_4]
 * 0000000069969CB8: test    edx, edx
 * 0000000069969CBA: jz      short loc_69969CCE
 * 0000000069969CBC: mov     ecx, offset _CGID_ShellDocView
 * 0000000069969CC1: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069969CC6: test    eax, eax
 * 0000000069969CC8: jnz     loc_69A093FC
 * 0000000069969CCE: mov     eax, 80040100h
 * 0000000069969CD3: pop     ebp
 * 0000000069969CD4: retn    18h
 * 0000000069A093FC: cmp     [ebp+arg_8], 19h
 * 0000000069A09400: jnz     loc_69969CCE
 * 0000000069A09406: mov     eax, [ebp+arg_10]
 * 0000000069A09409: push    3
 * 0000000069A0940B: pop     ecx
 * 0000000069A0940C: cmp     [eax], cx
 * 0000000069A0940F: jnz     loc_69969CCE
 * 0000000069A09415: cmp     dword ptr [eax+8], 2
 * 0000000069A09419: jnz     loc_69969CCE
 * 0000000069A0941F: mov     edx, [ebp+arg_14]
 * 0000000069A09422: mov     eax, [ebp+this]
 * 0000000069A09425: mov     [edx], cx
 * 0000000069A09428: xor     ecx, ecx
 * 0000000069A0942A: cmp     [eax+74h], cl
 * 0000000069A0942D: setz    cl
 * 0000000069A09430: xor     eax, eax
 * 0000000069A09432: mov     [edx+8], ecx
 * 0000000069A09435: jmp     loc_69969CD3
 */
