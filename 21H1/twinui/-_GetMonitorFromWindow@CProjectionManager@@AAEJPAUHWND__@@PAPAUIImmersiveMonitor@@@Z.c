/*
 * XREFs of ?_GetMonitorFromWindow@CProjectionManager@@AAEJPAUHWND__@@PAPAUIImmersiveMonitor@@@Z @ 0x10343FD9
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x10342559 (-_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_GetMonitorFromWindow@CProjectionManager@@AAEJPAUHWND__@@PAPAUIImmersiveMonitor@@@Z @ 0x10343FD9
 * Reason: Hex-Rays returned no pseudocode for 0x10343FD9
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010343FD9: mov     edi, edi
 * 0000000010343FDB: push    ebp; char *
 * 0000000010343FDC: mov     ebp, esp
 * 0000000010343FDE: push    esi; unsigned int
 * 0000000010343FDF: push    1; dwFlags
 * 0000000010343FE1: push    [ebp+hwnd]; hwnd
 * 0000000010343FE4: mov     esi, ecx
 * 0000000010343FE6: call    ds:__imp__MonitorFromWindow@8; MonitorFromWindow(x,x)
 * 0000000010343FEC: mov     ecx, [esi+90h]
 * 0000000010343FF2: push    [ebp+arg_4]
 * 0000000010343FF5: push    eax
 * 0000000010343FF6: mov     edx, [ecx]
 * 0000000010343FF8: push    ecx
 * 0000000010343FF9: mov     esi, [edx+18h]
 * 0000000010343FFC: mov     ecx, esi; this
 * 0000000010343FFE: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010344004: call    esi
 * 0000000010344006: mov     esi, eax
 * 0000000010344008: test    esi, esi
 * 000000001034400A: jns     short loc_1034401F
 * 000000001034400C: mov     ecx, [ebp+4]
 * 000000001034400F: mov     edx, 68Eh
 * 0000000010344014: push    esi; void *
 * 0000000010344015: push    offset aShellTwinuiPro_1; "shell\\twinui\\projectionmanager\\lib\\"...
 * 000000001034401A: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001034401F: mov     eax, esi
 * 0000000010344021: pop     esi
 * 0000000010344022: pop     ebp
 * 0000000010344023: retn    8
 */
