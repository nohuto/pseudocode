/*
 * XREFs of ?OnTimerElapsed@TransitionCoordinator@@UAGJXZ @ 0x103BAB50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StopCoordination@TransitionCoordinator@@AAEJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x103BB025 (-StopCoordination@TransitionCoordinator@@AAEJW4StopCoordinationReason@TransitionCoordinatorTelem.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnTimerElapsed@TransitionCoordinator@@UAGJXZ @ 0x103BAB50
 * Reason: Hex-Rays returned no pseudocode for 0x103BAB50
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103BAB50: mov     edi, edi
 * 00000000103BAB52: push    ebp; char *
 * 00000000103BAB53: mov     ebp, esp
 * 00000000103BAB55: mov     ecx, [ebp+this]
 * 00000000103BAB58: push    esi; unsigned int
 * 00000000103BAB59: push    1
 * 00000000103BAB5B: lea     ecx, [ecx-34h]
 * 00000000103BAB5E: call    ?StopCoordination@TransitionCoordinator@@AAEJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z; TransitionCoordinator::StopCoordination(TransitionCoordinatorTelemetry::StopCoordinationReason)
 * 00000000103BAB63: mov     esi, eax
 * 00000000103BAB65: test    esi, esi
 * 00000000103BAB67: jns     short loc_103BAB7C
 * 00000000103BAB69: mov     ecx, [ebp+4]
 * 00000000103BAB6C: mov     edx, 119h
 * 00000000103BAB71: push    esi; void *
 * 00000000103BAB72: push    offset aShellTwinuiTra_0; "shell\\twinui\\transitioncoordinator\\l"...
 * 00000000103BAB77: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103BAB7C: mov     eax, esi
 * 00000000103BAB7E: pop     esi
 * 00000000103BAB7F: pop     ebp
 * 00000000103BAB80: retn    4
 */
