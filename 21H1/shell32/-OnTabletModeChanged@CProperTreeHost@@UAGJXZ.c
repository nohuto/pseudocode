/*
 * XREFs of ?OnTabletModeChanged@CProperTreeHost@@UAGJXZ @ 0x69BF5D60
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AAEXXZ @ 0x698C141B (-UpdateFadingExpandoStyle@CProperTreeHost@@AAEXXZ.c)
 *     ?_SetPositioningValues@CProperTreeHost@@AAEJXZ @ 0x698C15A9 (-_SetPositioningValues@CProperTreeHost@@AAEJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnTabletModeChanged@CProperTreeHost@@UAGJXZ @ 0x69BF5D60
 * Reason: Hex-Rays returned no pseudocode for 0x69BF5D60
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BF5D60: mov     edi, edi
 * 0000000069BF5D62: push    ebp; char *
 * 0000000069BF5D63: mov     ebp, esp
 * 0000000069BF5D65: push    esi; unsigned int
 * 0000000069BF5D66: mov     esi, [ebp+this]
 * 0000000069BF5D69: lea     ecx, [esi-0E8h]; this
 * 0000000069BF5D6F: call    ?_SetPositioningValues@CProperTreeHost@@AAEJXZ; CProperTreeHost::_SetPositioningValues(void)
 * 0000000069BF5D74: test    eax, eax
 * 0000000069BF5D76: jns     short loc_69BF5D8B
 * 0000000069BF5D78: mov     ecx, [ebp+4]
 * 0000000069BF5D7B: mov     edx, 61Fh
 * 0000000069BF5D80: push    eax; void *
 * 0000000069BF5D81: push    offset aShellShell32Pr_0; "shell\\shell32\\propertreehost.cpp"
 * 0000000069BF5D86: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000069BF5D8B: lea     ecx, [esi-0E8h]; this
 * 0000000069BF5D91: call    ?UpdateFadingExpandoStyle@CProperTreeHost@@AAEXXZ; CProperTreeHost::UpdateFadingExpandoStyle(void)
 * 0000000069BF5D96: xor     eax, eax
 * 0000000069BF5D98: pop     esi
 * 0000000069BF5D99: pop     ebp
 * 0000000069BF5D9A: retn    4
 */
