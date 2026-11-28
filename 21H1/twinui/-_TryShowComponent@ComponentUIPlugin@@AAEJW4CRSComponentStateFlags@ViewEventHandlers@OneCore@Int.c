/*
 * XREFs of ?_TryShowComponent@ComponentUIPlugin@@AAEJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@Internal@Windows@@PAUIViewWrapper@ViewManagerInterop@Shell@56@@Z @ 0x101F1C77
 * Callers:
 *     ?ShowComponent@ComponentUIPlugin@@UAGJKI@Z @ 0x101F0200 (-ShowComponent@ComponentUIPlugin@@UAGJKI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_TryShowComponent@ComponentUIPlugin@@AAEJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@Internal@Windows@@PAUIViewWrapper@ViewManagerInterop@Shell@56@@Z @ 0x101F1C77
 * Reason: Hex-Rays returned no pseudocode for 0x101F1C77
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101F1C77: mov     edi, edi
 * 00000000101F1C79: push    ebp; char *
 * 00000000101F1C7A: mov     ebp, esp
 * 00000000101F1C7C: test    [ebp+arg_0], 1
 * 00000000101F1C80: push    esi; unsigned int
 * 00000000101F1C81: jz      short loc_101F1CB8
 * 00000000101F1C83: mov     eax, [ebp+arg_4]
 * 00000000101F1C86: push    4
 * 00000000101F1C88: push    eax
 * 00000000101F1C89: mov     ecx, [eax]
 * 00000000101F1C8B: mov     esi, [ecx+0C4h]
 * 00000000101F1C91: mov     ecx, esi; this
 * 00000000101F1C93: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000101F1C99: call    esi
 * 00000000101F1C9B: mov     esi, eax
 * 00000000101F1C9D: test    esi, esi
 * 00000000101F1C9F: jns     short loc_101F1CB8
 * 00000000101F1CA1: mov     ecx, [ebp+4]
 * 00000000101F1CA4: mov     edx, 34Dh
 * 00000000101F1CA9: push    esi; void *
 * 00000000101F1CAA: push    offset aShellTwinuiCom_2; "shell\\twinui\\componentuiplugin\\lib\\"...
 * 00000000101F1CAF: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101F1CB4: mov     eax, esi
 * 00000000101F1CB6: jmp     short loc_101F1CBA
 * 00000000101F1CB8: xor     eax, eax
 * 00000000101F1CBA: pop     esi
 * 00000000101F1CBB: pop     ebp
 * 00000000101F1CBC: retn    8
 */
