/*
 * XREFs of ?OnDebuggingModeChanged@UserOobeHostAppManager@@UAGJH@Z @ 0x103F6250
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetInstance@HostAppEnvironment@@SGAAV1@XZ @ 0x103F5AC2 (-GetInstance@HostAppEnvironment@@SGAAV1@XZ.c)
 *     ?Cleanup@HostAppEnvironment@@QAEX_N@Z @ 0x103F77E3 (-Cleanup@HostAppEnvironment@@QAEX_N@Z.c)
 *     ?Setup@HostAppEnvironment@@QAEJXZ @ 0x103F79A4 (-Setup@HostAppEnvironment@@QAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnDebuggingModeChanged@UserOobeHostAppManager@@UAGJH@Z @ 0x103F6250
 * Reason: Hex-Rays returned no pseudocode for 0x103F6250
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103F6250: mov     edi, edi
 * 00000000103F6252: push    ebp; char *
 * 00000000103F6253: mov     ebp, esp
 * 00000000103F6255: cmp     [ebp+arg_4], 0
 * 00000000103F6259: push    esi; unsigned int
 * 00000000103F625A: jz      short loc_103F6271
 * 00000000103F625C: push    1; bool
 * 00000000103F625E: call    ?GetInstance@HostAppEnvironment@@SGAAV1@XZ; HostAppEnvironment::GetInstance(void)
 * 00000000103F6263: mov     ecx, eax; this
 * 00000000103F6265: call    ?Cleanup@HostAppEnvironment@@QAEX_N@Z; HostAppEnvironment::Cleanup(bool)
 * 00000000103F626A: xor     eax, eax
 * 00000000103F626C: pop     esi
 * 00000000103F626D: pop     ebp
 * 00000000103F626E: retn    8
 * 00000000103F6271: call    ?GetInstance@HostAppEnvironment@@SGAAV1@XZ; HostAppEnvironment::GetInstance(void)
 * 00000000103F6276: mov     ecx, eax; this
 * 00000000103F6278: call    ?Setup@HostAppEnvironment@@QAEJXZ; HostAppEnvironment::Setup(void)
 * 00000000103F627D: mov     esi, eax
 * 00000000103F627F: test    esi, esi
 * 00000000103F6281: jns     short loc_103F626A
 * 00000000103F6283: mov     ecx, [ebp+4]
 * 00000000103F6286: mov     edx, 233h
 * 00000000103F628B: push    esi; void *
 * 00000000103F628C: push    offset aShellLibCloude; "shell\\lib\\cloudexperiencehostappmanag"...
 * 00000000103F6291: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103F6296: mov     eax, esi
 * 00000000103F6298: jmp     short loc_103F626C
 */
