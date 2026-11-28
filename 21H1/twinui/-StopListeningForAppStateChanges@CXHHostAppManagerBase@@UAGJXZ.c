/*
 * XREFs of ?StopListeningForAppStateChanges@CXHHostAppManagerBase@@UAGJXZ @ 0x103F6900
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?StopListeningForAppStateChanges@CXHHostAppManagerBase@@UAGJXZ @ 0x103F6900
 * Reason: Hex-Rays returned no pseudocode for 0x103F6900
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103F6900: mov     edi, edi
 * 00000000103F6902: push    ebp; char *
 * 00000000103F6903: mov     ebp, esp
 * 00000000103F6905: mov     eax, [ebp+this]
 * 00000000103F6908: push    esi; unsigned int
 * 00000000103F6909: mov     eax, [eax+28h]
 * 00000000103F690C: push    eax
 * 00000000103F690D: mov     ecx, [eax]
 * 00000000103F690F: mov     esi, [ecx+10h]
 * 00000000103F6912: mov     ecx, esi; this
 * 00000000103F6914: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103F691A: call    esi
 * 00000000103F691C: mov     esi, eax
 * 00000000103F691E: test    esi, esi
 * 00000000103F6920: jns     short loc_103F6939
 * 00000000103F6922: mov     ecx, [ebp+4]
 * 00000000103F6925: mov     edx, 183h
 * 00000000103F692A: push    esi; void *
 * 00000000103F692B: push    offset aShellLibCloude; "shell\\lib\\cloudexperiencehostappmanag"...
 * 00000000103F6930: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103F6935: mov     eax, esi
 * 00000000103F6937: jmp     short loc_103F693B
 * 00000000103F6939: xor     eax, eax
 * 00000000103F693B: pop     esi
 * 00000000103F693C: pop     ebp
 * 00000000103F693D: retn    4
 */
