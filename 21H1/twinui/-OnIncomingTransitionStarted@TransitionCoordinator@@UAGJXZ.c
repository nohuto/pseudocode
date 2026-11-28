/*
 * XREFs of ?OnIncomingTransitionStarted@TransitionCoordinator@@UAGJXZ @ 0x103BA7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CancelFacadeTimeoutTimer@TransitionCoordinator@@AAEJXZ @ 0x103BA796 (-CancelFacadeTimeoutTimer@TransitionCoordinator@@AAEJXZ.c)
 *     ?StopCoordination@TransitionCoordinator@@AAEJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x103BB025 (-StopCoordination@TransitionCoordinator@@AAEJW4StopCoordinationReason@TransitionCoordinatorTelem.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnIncomingTransitionStarted@TransitionCoordinator@@UAGJXZ @ 0x103BA7E0
 * Reason: Hex-Rays returned no pseudocode for 0x103BA7E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103BA7E0: mov     edi, edi
 * 00000000103BA7E2: push    ebp; char *
 * 00000000103BA7E3: mov     ebp, esp
 * 00000000103BA7E5: push    esi; unsigned int
 * 00000000103BA7E6: mov     esi, [ebp+this]
 * 00000000103BA7E9: cmp     byte ptr [esi+28h], 0
 * 00000000103BA7ED: jz      short loc_103BA81E
 * 00000000103BA7EF: lea     ecx, [esi-2Ch]; this
 * 00000000103BA7F2: call    ?CancelFacadeTimeoutTimer@TransitionCoordinator@@AAEJXZ; TransitionCoordinator::CancelFacadeTimeoutTimer(void)
 * 00000000103BA7F7: push    0
 * 00000000103BA7F9: lea     ecx, [esi-2Ch]
 * 00000000103BA7FC: call    ?StopCoordination@TransitionCoordinator@@AAEJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z; TransitionCoordinator::StopCoordination(TransitionCoordinatorTelemetry::StopCoordinationReason)
 * 00000000103BA801: mov     esi, eax
 * 00000000103BA803: test    esi, esi
 * 00000000103BA805: jns     short loc_103BA81E
 * 00000000103BA807: mov     ecx, [ebp+4]
 * 00000000103BA80A: mov     edx, 100h
 * 00000000103BA80F: push    esi; void *
 * 00000000103BA810: push    offset aShellTwinuiTra_0; "shell\\twinui\\transitioncoordinator\\l"...
 * 00000000103BA815: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103BA81A: mov     eax, esi
 * 00000000103BA81C: jmp     short loc_103BA820
 * 00000000103BA81E: xor     eax, eax
 * 00000000103BA820: pop     esi
 * 00000000103BA821: pop     ebp
 * 00000000103BA822: retn    4
 */
