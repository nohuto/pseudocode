/*
 * XREFs of ?OnDPIChanged@CRatingsControl@@UAGJXZ @ 0x69BBA1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_ReloadImages@CRatingsControl@@AAEJXZ @ 0x69BBB323 (-_ReloadImages@CRatingsControl@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnDPIChanged@CRatingsControl@@UAGJXZ @ 0x69BBA1A0
 * Reason: Hex-Rays returned no pseudocode for 0x69BBA1A0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BBA1A0: mov     edi, edi
 * 0000000069BBA1A2: push    ebp; char *
 * 0000000069BBA1A3: mov     ebp, esp
 * 0000000069BBA1A5: mov     ecx, [ebp+this]
 * 0000000069BBA1A8: push    esi; unsigned int
 * 0000000069BBA1A9: lea     ecx, [ecx-1Ch]; this
 * 0000000069BBA1AC: call    ?_ReloadImages@CRatingsControl@@AAEJXZ; CRatingsControl::_ReloadImages(void)
 * 0000000069BBA1B1: mov     esi, eax
 * 0000000069BBA1B3: test    esi, esi
 * 0000000069BBA1B5: jns     short loc_69BBA1CE
 * 0000000069BBA1B7: mov     ecx, [ebp+4]
 * 0000000069BBA1BA: mov     edx, 399h
 * 0000000069BBA1BF: push    esi; void *
 * 0000000069BBA1C0: push    offset aShellShell32Ra; "shell\\shell32\\ratingscontrol.cpp"
 * 0000000069BBA1C5: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069BBA1CA: mov     eax, esi
 * 0000000069BBA1CC: jmp     short loc_69BBA1D0
 * 0000000069BBA1CE: xor     eax, eax
 * 0000000069BBA1D0: pop     esi
 * 0000000069BBA1D1: pop     ebp
 * 0000000069BBA1D2: retn    4
 */
