/*
 * XREFs of ?SetAbsoluteBeginTime@CDCompositionVariableTransformer@@UAGJT_LARGE_INTEGER@@@Z @ 0x1022E050
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetAbsoluteBeginTime@CDCompositionVariableTransformer@@UAGJT_LARGE_INTEGER@@@Z @ 0x1022E050
 * Reason: Hex-Rays returned no pseudocode for 0x1022E050
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001022E050: mov     edi, edi
 * 000000001022E052: push    ebp; char *
 * 000000001022E053: mov     ebp, esp
 * 000000001022E055: mov     eax, [ebp+this]
 * 000000001022E058: push    esi; unsigned int
 * 000000001022E059: push    dword ptr [ebp+arg_4+4]
 * 000000001022E05C: mov     eax, [eax+14h]
 * 000000001022E05F: push    dword ptr [ebp+arg_4]
 * 000000001022E062: push    eax
 * 000000001022E063: mov     ecx, [eax]
 * 000000001022E065: mov     esi, [ecx+10h]
 * 000000001022E068: mov     ecx, esi; this
 * 000000001022E06A: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001022E070: call    esi
 * 000000001022E072: mov     esi, eax
 * 000000001022E074: test    esi, esi
 * 000000001022E076: jns     short loc_1022E089
 * 000000001022E078: mov     ecx, [ebp+4]
 * 000000001022E07B: push    esi; void *
 * 000000001022E07C: push    offset aShellTwinuiDco_0; "shell\\twinui\\dcompthumbnailfactory\\l"...
 * 000000001022E081: push    11h
 * 000000001022E083: pop     edx
 * 000000001022E084: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001022E089: mov     eax, esi
 * 000000001022E08B: pop     esi
 * 000000001022E08C: pop     ebp
 * 000000001022E08D: retn    0Ch
 */
