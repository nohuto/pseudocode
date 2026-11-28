/*
 * XREFs of _lambda_94b1b167d78492a39cfe42a1eb7f3e13_::operator() @ 0x10145605
 * Callers:
 *     wil::details::ScopeExitFn__lambda_94b1b167d78492a39cfe42a1eb7f3e13___::_ScopeExitFn__lambda_94b1b167d78492a39cfe42a1eb7f3e13___ @ 0x101455F5 (wil--details--ScopeExitFn__lambda_94b1b167d78492a39cfe42a1eb7f3e13___--_ScopeExitFn__lambda_94b1.c)
 *     _lambda_445aac687b0672c412d02dfec8e2922e_::operator() @ 0x1014562E (_lambda_445aac687b0672c412d02dfec8e2922e_--operator().c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_94b1b167d78492a39cfe42a1eb7f3e13_::operator() @ 0x10145605
 * Reason: Hex-Rays returned no pseudocode for 0x10145605
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010145605: mov     edi, edi
 * 0000000010145607: push    ebp; void *
 * 0000000010145608: mov     ebp, esp
 * 000000001014560A: movzx   eax, word ptr [ecx]
 * 000000001014560D: push    eax; id
 * 000000001014560E: push    0; hWnd
 * 0000000010145610: call    ds:__imp__UnregisterHotKey@8; UnregisterHotKey(x,x)
 * 0000000010145616: test    eax, eax
 * 0000000010145618: jnz     short loc_1014562C
 * 000000001014561A: mov     ecx, [ebp+4]
 * 000000001014561D: mov     edx, 0D3h
 * 0000000010145622: push    offset aShellTwinuiOob; "shell\\twinui\\oobeexperiencemanager\\l"...
 * 0000000010145627: call    ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_Log_GetLastError(void *,uint,char const *)
 * 000000001014562C: pop     ebp
 * 000000001014562D: retn
 */
