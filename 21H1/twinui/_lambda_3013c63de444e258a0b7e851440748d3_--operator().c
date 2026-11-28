/*
 * XREFs of _lambda_3013c63de444e258a0b7e851440748d3_::operator() @ 0x1023C632
 * Callers:
 *     wil::details::ScopeExitFn__lambda_3013c63de444e258a0b7e851440748d3___::_ScopeExitFn__lambda_3013c63de444e258a0b7e851440748d3___ @ 0x1023C41C (wil--details--ScopeExitFn__lambda_3013c63de444e258a0b7e851440748d3___--_ScopeExitFn__lambda_3013.c)
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AAEJXZ @ 0x1023E909 (-UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_3013c63de444e258a0b7e851440748d3_::operator() @ 0x1023C632
 * Reason: Hex-Rays returned no pseudocode for 0x1023C632
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001023C632: mov     edi, edi
 * 000000001023C634: push    ebp; unsigned int
 * 000000001023C635: mov     ebp, esp
 * 000000001023C637: mov     eax, [ecx]
 * 000000001023C639: push    esi
 * 000000001023C63A: mov     eax, [eax+10h]
 * 000000001023C63D: push    eax
 * 000000001023C63E: mov     ecx, [eax]
 * 000000001023C640: mov     esi, [ecx+10h]
 * 000000001023C643: mov     ecx, esi; this
 * 000000001023C645: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001023C64B: call    esi
 * 000000001023C64D: pop     esi
 * 000000001023C64E: test    eax, eax
 * 000000001023C650: jns     short loc_1023C665
 * 000000001023C652: mov     ecx, [ebp+4]
 * 000000001023C655: mov     edx, 2F2h
 * 000000001023C65A: push    eax; void *
 * 000000001023C65B: push    offset aShellTwinuiEnt_2; "shell\\twinui\\enterprisechrome\\lib\\b"...
 * 000000001023C660: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001023C665: pop     ebp
 * 000000001023C666: retn
 */
