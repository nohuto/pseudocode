/*
 * XREFs of ?Reset@CDCompositionVariableTransformer@@UAGJXZ @ 0x100D5B90
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Reset@CDCompositionVariableTransformer@@UAGJXZ @ 0x100D5B90
 * Reason: Hex-Rays returned no pseudocode for 0x100D5B90
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100D5B90: mov     edi, edi
 * 00000000100D5B92: push    ebp; char *
 * 00000000100D5B93: mov     ebp, esp
 * 00000000100D5B95: mov     eax, [ebp+this]
 * 00000000100D5B98: push    esi; unsigned int
 * 00000000100D5B99: mov     eax, [eax+14h]
 * 00000000100D5B9C: push    eax
 * 00000000100D5B9D: mov     ecx, [eax]
 * 00000000100D5B9F: mov     esi, [ecx+0Ch]
 * 00000000100D5BA2: mov     ecx, esi; this
 * 00000000100D5BA4: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000100D5BAA: call    esi
 * 00000000100D5BAC: mov     esi, eax
 * 00000000100D5BAE: test    esi, esi
 * 00000000100D5BB0: js      loc_1018434A
 * 00000000100D5BB6: mov     eax, esi
 * 00000000100D5BB8: pop     esi
 * 00000000100D5BB9: pop     ebp
 * 00000000100D5BBA: retn    4
 * 000000001018434A: mov     ecx, [ebp+4]
 * 000000001018434D: push    esi; void *
 * 000000001018434E: push    offset aShellTwinuiDco_0; "shell\\twinui\\dcompthumbnailfactory\\l"...
 * 0000000010184353: push    0Ch
 * 0000000010184355: pop     edx
 * 0000000010184356: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001018435B: jmp     loc_100D5BB6
 */
