/*
 * XREFs of ?_StopSearch@CAutoComplete@@IAEXXZ @ 0x698C202D
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698C1797 (-_EditWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IAEHI@Z @ 0x698C1A1A (-_OnKeyDown@CAutoComplete@@IAEHI@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UAGJXZ @ 0x69BA1110 (-ResetEnumerator@CAutoComplete@@UAGJXZ.c)
 *     ?_OnChar@CAutoComplete@@IAEJIJ@Z @ 0x69BA2032 (-_OnChar@CAutoComplete@@IAEJIJ@Z.c)
 * Callees:
 *     ?SetStr@@YGHPAPAGPBG@Z @ 0x698C2216 (-SetStr@@YGHPAPAGPBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_StopSearch@CAutoComplete@@IAEXXZ @ 0x698C202D
 * Reason: Hex-Rays returned no pseudocode for 0x698C202D
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698C202D: mov     edi, edi
 * 00000000698C202F: push    esi; unsigned __int16 **
 * 00000000698C2030: mov     esi, ecx
 * 00000000698C2032: xor     edx, edx
 * 00000000698C2034: lea     ecx, [esi+474h]
 * 00000000698C203A: call    ?SetStr@@YGHPAPAGPBG@Z; SetStr(ushort * *,ushort const *)
 * 00000000698C203F: mov     eax, [esi+24h]
 * 00000000698C2042: pop     esi
 * 00000000698C2043: test    eax, eax
 * 00000000698C2045: jz      short locret_698C2051
 * 00000000698C2047: cmp     dword ptr [eax+10h], 0
 * 00000000698C204B: jnz     loc_699DAF0B
 * 00000000698C2051: retn
 * 00000000699DAF0B: push    dword ptr [eax+10h]; hEvent
 * 00000000699DAF0E: call    ds:__imp__SetEvent@4; SetEvent(x)
 * 00000000699DAF14: retn
 */
