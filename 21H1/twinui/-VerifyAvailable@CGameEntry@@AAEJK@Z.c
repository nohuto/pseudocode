/*
 * XREFs of ?VerifyAvailable@CGameEntry@@AAEJK@Z @ 0x100B70C9
 * Callers:
 *     ?CompleteInitialization@CGameEntry@@AAEJXZ @ 0x100B6340 (-CompleteInitialization@CGameEntry@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?VerifyAvailable@CGameEntry@@AAEJK@Z @ 0x100B70C9
 * Reason: Hex-Rays returned no pseudocode for 0x100B70C9
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100B70C9: mov     edi, edi
 * 00000000100B70CB: push    ebp; char *
 * 00000000100B70CC: mov     ebp, esp
 * 00000000100B70CE: mov     eax, [ebp+arg_0]
 * 00000000100B70D1: push    esi; unsigned int
 * 00000000100B70D2: cmp     eax, [ecx+14h]
 * 00000000100B70D5: ja      loc_1018AB8D
 * 00000000100B70DB: xor     eax, eax
 * 00000000100B70DD: pop     esi
 * 00000000100B70DE: pop     ebp
 * 00000000100B70DF: retn    4
 * 000000001018AB8D: mov     ecx, [ebp+4]
 * 000000001018AB90: mov     esi, 8000000Bh
 * 000000001018AB95: push    esi; void *
 * 000000001018AB96: push    offset aOnecoreuapShel_5; "onecoreuap\\shell\\twinui\\broadcastdvr"...
 * 000000001018AB9B: mov     edx, 582h
 * 000000001018ABA0: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001018ABA5: mov     eax, esi
 * 000000001018ABA7: jmp     loc_100B70DD
 */
