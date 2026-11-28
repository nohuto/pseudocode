/*
 * XREFs of ?Close@CSoftLandingExperienceManager@@UAGJXZ @ 0x10248B60
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Close@CSoftLandingExperienceManager@@UAGJXZ @ 0x10248B60
 * Reason: Hex-Rays returned no pseudocode for 0x10248B60
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010248B60: mov     edi, edi
 * 0000000010248B62: push    ebp; char *
 * 0000000010248B63: mov     ebp, esp
 * 0000000010248B65: push    edi; unsigned int
 * 0000000010248B66: mov     edi, [ebp+this]
 * 0000000010248B69: mov     ecx, [edi+0F0h]
 * 0000000010248B6F: test    ecx, ecx
 * 0000000010248B71: jz      short loc_10248BAB
 * 0000000010248B73: mov     eax, [ecx]
 * 0000000010248B75: push    esi
 * 0000000010248B76: push    dword ptr [edi+0ECh]
 * 0000000010248B7C: mov     esi, [eax+10h]
 * 0000000010248B7F: push    ecx
 * 0000000010248B80: mov     ecx, esi; this
 * 0000000010248B82: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010248B88: call    esi
 * 0000000010248B8A: pop     esi
 * 0000000010248B8B: test    eax, eax
 * 0000000010248B8D: jns     short loc_10248BA4
 * 0000000010248B8F: mov     ecx, [ebp+4]
 * 0000000010248B92: mov     edx, 109h
 * 0000000010248B97: push    eax; void *
 * 0000000010248B98: push    offset aShellTwinuiExp_21; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010248B9D: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000010248BA2: jmp     short loc_10248BAB
 * 0000000010248BA4: and     dword ptr [edi+0ECh], 0
 * 0000000010248BAB: mov     eax, [edi+0C0h]
 * 0000000010248BB1: test    eax, eax
 * 0000000010248BB3: jz      short loc_10248BC3
 * 0000000010248BB5: push    eax
 * 0000000010248BB6: call    ds:__imp__RtlUnsubscribeWnfNotificationWaitForCompletion@4; RtlUnsubscribeWnfNotificationWaitForCompletion(x)
 * 0000000010248BBC: and     dword ptr [edi+0C0h], 0
 * 0000000010248BC3: mov     eax, [edi+0C4h]
 * 0000000010248BC9: test    eax, eax
 * 0000000010248BCB: jz      short loc_10248BDB
 * 0000000010248BCD: push    eax
 * 0000000010248BCE: call    ds:__imp__RtlUnsubscribeWnfNotificationWaitForCompletion@4; RtlUnsubscribeWnfNotificationWaitForCompletion(x)
 * 0000000010248BD4: and     dword ptr [edi+0C4h], 0
 * 0000000010248BDB: xor     eax, eax
 * 0000000010248BDD: pop     edi
 * 0000000010248BDE: pop     ebp
 * 0000000010248BDF: retn    4
 */
