/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2452b79d58310e8868e0a85e10485709___::Run @ 0x101453C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2452b79d58310e8868e0a85e10485709___::Run @ 0x101453C0
 * Reason: Hex-Rays returned no pseudocode for 0x101453C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101453C0: mov     edi, edi
 * 00000000101453C2: push    ebp; unsigned int
 * 00000000101453C3: mov     ebp, esp
 * 00000000101453C5: mov     eax, [ebp+arg_0]
 * 00000000101453C8: push    esi
 * 00000000101453C9: mov     eax, [eax+0Ch]
 * 00000000101453CC: push    eax
 * 00000000101453CD: mov     ecx, [eax]
 * 00000000101453CF: mov     esi, [ecx+0Ch]
 * 00000000101453D2: mov     ecx, esi; this
 * 00000000101453D4: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000101453DA: call    esi
 * 00000000101453DC: pop     esi
 * 00000000101453DD: test    eax, eax
 * 00000000101453DF: jns     short loc_101453F4
 * 00000000101453E1: mov     ecx, [ebp+4]
 * 00000000101453E4: mov     edx, 134Eh
 * 00000000101453E9: push    eax; void *
 * 00000000101453EA: push    offset aShellTwinuiNot_0; "shell\\twinui\\notes\\notesmanager\\lib"...
 * 00000000101453EF: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000101453F4: pop     ebp
 * 00000000101453F5: retn    4
 */
