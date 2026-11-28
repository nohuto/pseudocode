/*
 * XREFs of ?ShouldContinue@CFilePlaceholderDownloadCallback@@UAGJXZ @ 0x69C15CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?UpdateProgress@CFilePlaceholderDownloadCallback@@AAEJ_K0@Z @ 0x69C16201 (-UpdateProgress@CFilePlaceholderDownloadCallback@@AAEJ_K0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ShouldContinue@CFilePlaceholderDownloadCallback@@UAGJXZ @ 0x69C15CD0
 * Reason: Hex-Rays returned no pseudocode for 0x69C15CD0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C15CD0: mov     edi, edi
 * 0000000069C15CD2: push    ebp; char *
 * 0000000069C15CD3: mov     ebp, esp
 * 0000000069C15CD5: push    esi; unsigned int
 * 0000000069C15CD6: mov     esi, [ebp+this]
 * 0000000069C15CD9: cmp     byte ptr [esi+1Ch], 0
 * 0000000069C15CDD: jnz     short loc_69C15D03
 * 0000000069C15CDF: xor     eax, eax
 * 0000000069C15CE1: mov     ecx, esi; this
 * 0000000069C15CE3: push    eax
 * 0000000069C15CE4: push    eax; unsigned __int64
 * 0000000069C15CE5: push    eax
 * 0000000069C15CE6: push    eax; unsigned __int64
 * 0000000069C15CE7: call    ?UpdateProgress@CFilePlaceholderDownloadCallback@@AAEJ_K0@Z; CFilePlaceholderDownloadCallback::UpdateProgress(unsigned __int64,unsigned __int64)
 * 0000000069C15CEC: test    eax, eax
 * 0000000069C15CEE: jns     short loc_69C15D03
 * 0000000069C15CF0: mov     ecx, [ebp+4]
 * 0000000069C15CF3: mov     edx, 3E1h
 * 0000000069C15CF8: push    eax; void *
 * 0000000069C15CF9: push    offset aOnecoreuapInte_51; "onecoreuap\\internal\\shell\\inc\\priva"...
 * 0000000069C15CFE: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000069C15D03: movzx   eax, byte ptr [esi+1Ch]
 * 0000000069C15D07: neg     eax
 * 0000000069C15D09: pop     esi
 * 0000000069C15D0A: sbb     eax, eax
 * 0000000069C15D0C: and     eax, 800704C7h
 * 0000000069C15D11: pop     ebp
 * 0000000069C15D12: retn    4
 */
