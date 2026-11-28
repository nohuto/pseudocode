/*
 * XREFs of ?StartListeningForAppStateChanges@CXHHostAppManagerBase@@UAGJXZ @ 0x103F68B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?StartListeningForAppStateChanges@CXHHostAppManagerBase@@UAGJXZ @ 0x103F68B0
 * Reason: Hex-Rays returned no pseudocode for 0x103F68B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103F68B0: mov     edi, edi
 * 00000000103F68B2: push    ebp; char *
 * 00000000103F68B3: mov     ebp, esp
 * 00000000103F68B5: mov     ecx, [ebp+this]
 * 00000000103F68B8: push    esi; unsigned int
 * 00000000103F68B9: mov     edx, [ecx+28h]
 * 00000000103F68BC: lea     eax, [ecx+4]
 * 00000000103F68BF: sub     ecx, 14h
 * 00000000103F68C2: neg     ecx
 * 00000000103F68C4: mov     esi, [edx]
 * 00000000103F68C6: sbb     ecx, ecx
 * 00000000103F68C8: and     ecx, eax
 * 00000000103F68CA: push    ecx
 * 00000000103F68CB: push    edx
 * 00000000103F68CC: mov     ecx, [esi+0Ch]; this
 * 00000000103F68CF: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103F68D5: call    dword ptr [esi+0Ch]
 * 00000000103F68D8: mov     esi, eax
 * 00000000103F68DA: test    esi, esi
 * 00000000103F68DC: jns     short loc_103F68F5
 * 00000000103F68DE: mov     ecx, [ebp+4]
 * 00000000103F68E1: mov     edx, 17Dh
 * 00000000103F68E6: push    esi; void *
 * 00000000103F68E7: push    offset aShellLibCloude; "shell\\lib\\cloudexperiencehostappmanag"...
 * 00000000103F68EC: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103F68F1: mov     eax, esi
 * 00000000103F68F3: jmp     short loc_103F68F7
 * 00000000103F68F5: xor     eax, eax
 * 00000000103F68F7: pop     esi
 * 00000000103F68F8: pop     ebp
 * 00000000103F68F9: retn    4
 */
