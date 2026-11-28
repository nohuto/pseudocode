/*
 * XREFs of ?OnProgress@CFilePlaceholderDownloadCallback@@UAGJ_K0@Z @ 0x69C14D30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?UpdateProgress@CFilePlaceholderDownloadCallback@@AAEJ_K0@Z @ 0x69C16201 (-UpdateProgress@CFilePlaceholderDownloadCallback@@AAEJ_K0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnProgress@CFilePlaceholderDownloadCallback@@UAGJ_K0@Z @ 0x69C14D30
 * Reason: Hex-Rays returned no pseudocode for 0x69C14D30
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C14D30: mov     edi, edi
 * 0000000069C14D32: push    ebp; char *
 * 0000000069C14D33: mov     ebp, esp
 * 0000000069C14D35: mov     ecx, [ebp+this]; this
 * 0000000069C14D38: push    esi; unsigned int
 * 0000000069C14D39: push    dword ptr [ebp+arg_C+4]
 * 0000000069C14D3C: push    dword ptr [ebp+arg_C]; unsigned __int64
 * 0000000069C14D3F: push    dword ptr [ebp+arg_4+4]
 * 0000000069C14D42: push    dword ptr [ebp+arg_4]; unsigned __int64
 * 0000000069C14D45: call    ?UpdateProgress@CFilePlaceholderDownloadCallback@@AAEJ_K0@Z; CFilePlaceholderDownloadCallback::UpdateProgress(unsigned __int64,unsigned __int64)
 * 0000000069C14D4A: mov     esi, eax
 * 0000000069C14D4C: test    esi, esi
 * 0000000069C14D4E: jns     short loc_69C14D67
 * 0000000069C14D50: mov     ecx, [ebp+4]
 * 0000000069C14D53: mov     edx, 3E9h
 * 0000000069C14D58: push    esi; void *
 * 0000000069C14D59: push    offset aOnecoreuapInte_51; "onecoreuap\\internal\\shell\\inc\\priva"...
 * 0000000069C14D5E: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069C14D63: mov     eax, esi
 * 0000000069C14D65: jmp     short loc_69C14D69
 * 0000000069C14D67: xor     eax, eax
 * 0000000069C14D69: pop     esi
 * 0000000069C14D6A: pop     ebp
 * 0000000069C14D6B: retn    14h
 */
