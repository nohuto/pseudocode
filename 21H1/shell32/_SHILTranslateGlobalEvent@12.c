/*
 * XREFs of _SHILTranslateGlobalEvent@12 @ 0x69CBFE8F
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x69CBBBFF (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     _SHLogILFromFSIL@4 @ 0x69921730 (_SHLogILFromFSIL@4.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _SHILTranslateGlobalEvent@12 @ 0x69CBFE8F
 * Reason: Hex-Rays returned no pseudocode for 0x69CBFE8F
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CBFE8F: mov     edi, edi
 * 0000000069CBFE91: push    ebp; char *
 * 0000000069CBFE92: mov     ebp, esp
 * 0000000069CBFE94: push    esi; unsigned int
 * 0000000069CBFE95: mov     esi, [ebp+arg_0]
 * 0000000069CBFE98: and     dword ptr [esi], 0
 * 0000000069CBFE9B: test    ecx, 0C0581E0h
 * 0000000069CBFEA1: jnz     short loc_69CBFEBF
 * 0000000069CBFEA3: mov     ecx, [ebp+4]
 * 0000000069CBFEA6: mov     esi, 80070057h
 * 0000000069CBFEAB: push    esi; void *
 * 0000000069CBFEAC: push    offset aOnecoreuapShel_0; "onecoreuap\\shell\\lib\\bindctx.cpp"
 * 0000000069CBFEB1: mov     edx, 80h
 * 0000000069CBFEB6: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069CBFEBB: mov     eax, esi
 * 0000000069CBFEBD: jmp     short loc_69CBFED5
 * 0000000069CBFEBF: push    edx
 * 0000000069CBFEC0: call    _SHLogILFromFSIL@4; SHLogILFromFSIL(x)
 * 0000000069CBFEC5: mov     [esi], eax
 * 0000000069CBFEC7: neg     eax
 * 0000000069CBFEC9: sbb     eax, eax
 * 0000000069CBFECB: and     eax, 7FFFBFFBh
 * 0000000069CBFED0: add     eax, 80004005h
 * 0000000069CBFED5: pop     esi
 * 0000000069CBFED6: pop     ebp
 * 0000000069CBFED7: retn    4
 */
