/*
 * XREFs of _SHGetNewLinkInfoW@20 @ 0x69A750E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z @ 0x69A73F23 (-_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _SHGetNewLinkInfoW@20 @ 0x69A750E0
 * Reason: Hex-Rays returned no pseudocode for 0x69A750E0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A750E0: mov     edi, edi
 * 0000000069A750E2: push    ebp; int *
 * 0000000069A750E3: mov     ebp, esp
 * 0000000069A750E5: push    [ebp+uFlags]; unsigned int
 * 0000000069A750E8: mov     edx, [ebp+pszDir]
 * 0000000069A750EB: push    [ebp+pfMustCopy]; unsigned __int16 *
 * 0000000069A750EE: push    ecx; unsigned __int16 *
 * 0000000069A750EF: push    [ebp+pszName]; unsigned __int16 *
 * 0000000069A750F2: mov     ecx, [ebp+pszLinkTo]
 * 0000000069A750F5: push    0; unsigned __int16 *
 * 0000000069A750F7: call    ?_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z; _GetNewLinkInfo(ushort const *,ushort const *,ushort const *,ushort *,uint,int *,uint)
 * 0000000069A750FC: pop     ebp
 * 0000000069A750FD: retn    14h
 */
