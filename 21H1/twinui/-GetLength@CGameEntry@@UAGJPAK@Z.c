/*
 * XREFs of ?GetLength@CGameEntry@@UAGJPAK@Z @ 0x100A50D0
 * Callers:
 *     ?RuntimeClassInitialize@CGameEntry@@QAEJPAUIGameEntry@KnownGameList@@@Z @ 0x100E7C56 (-RuntimeClassInitialize@CGameEntry@@QAEJPAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetLength@CGameEntry@@UAGJPAK@Z @ 0x100A50D0
 * Reason: Hex-Rays returned no pseudocode for 0x100A50D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100A50D0: mov     edi, edi
 * 00000000100A50D2: push    ebp; unsigned int
 * 00000000100A50D3: mov     ebp, esp
 * 00000000100A50D5: mov     eax, [ebp+arg_4]
 * 00000000100A50D8: test    eax, eax
 * 00000000100A50DA: jz      loc_10181AAD
 * 00000000100A50E0: mov     ecx, [ebp+this]
 * 00000000100A50E3: mov     ecx, [ecx+18h]
 * 00000000100A50E6: mov     [eax], ecx
 * 00000000100A50E8: xor     eax, eax
 * 00000000100A50EA: pop     ebp
 * 00000000100A50EB: retn    8
 * 0000000010181AAD: mov     ecx, [ebp+4]
 * 0000000010181AB0: mov     edx, 50Eh
 * 0000000010181AB5: push    80004003h; void *
 * 0000000010181ABA: push    offset aOnecoreuapShel_5; "onecoreuap\\shell\\twinui\\broadcastdvr"...
 * 0000000010181ABF: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010181AC4: mov     eax, 80004003h
 * 0000000010181AC9: jmp     loc_100A50EA
 */
