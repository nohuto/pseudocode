/*
 * XREFs of ?Close@HostedApplication@@UAGJXZ @ 0x101B8320
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Close@HostedApplication@@UAGJXZ @ 0x101B8320
 * Reason: Hex-Rays returned no pseudocode for 0x101B8320
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101B8320: mov     edi, edi
 * 00000000101B8322: push    ebp; char *
 * 00000000101B8323: mov     ebp, esp
 * 00000000101B8325: mov     eax, [ebp+this]
 * 00000000101B8328: push    esi; unsigned int
 * 00000000101B8329: push    0
 * 00000000101B832B: mov     eax, [eax+20h]
 * 00000000101B832E: push    eax
 * 00000000101B832F: mov     ecx, [eax]
 * 00000000101B8331: mov     esi, [ecx+0C4h]
 * 00000000101B8337: mov     ecx, esi; this
 * 00000000101B8339: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000101B833F: call    esi
 * 00000000101B8341: mov     esi, eax
 * 00000000101B8343: test    esi, esi
 * 00000000101B8345: jns     short loc_101B835A
 * 00000000101B8347: mov     ecx, [ebp+4]
 * 00000000101B834A: mov     edx, 5D5h
 * 00000000101B834F: push    esi; void *
 * 00000000101B8350: push    offset aShellTwinuiApp_2; "shell\\twinui\\applicationhost\\hosteda"...
 * 00000000101B8355: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101B835A: mov     eax, esi
 * 00000000101B835C: pop     esi
 * 00000000101B835D: pop     ebp
 * 00000000101B835E: retn    4
 */
