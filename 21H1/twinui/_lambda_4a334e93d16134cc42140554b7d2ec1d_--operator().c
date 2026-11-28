/*
 * XREFs of _lambda_4a334e93d16134cc42140554b7d2ec1d_::operator() @ 0x1013CF67
 * Callers:
 *     wil::details::ScopeExitFn__lambda_4a334e93d16134cc42140554b7d2ec1d___::_ScopeExitFn__lambda_4a334e93d16134cc42140554b7d2ec1d___ @ 0x1013CEEB (wil--details--ScopeExitFn__lambda_4a334e93d16134cc42140554b7d2ec1d___--_ScopeExitFn__lambda_4a33.c)
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QAEJXZ @ 0x100AD696 (-DestroyView@CSingleViewShellExperience@@QAEJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_4a334e93d16134cc42140554b7d2ec1d_::operator() @ 0x1013CF67
 * Reason: Hex-Rays returned no pseudocode for 0x1013CF67
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001013CF67: mov     edi, edi
 * 000000001013CF69: push    ebp; unsigned int
 * 000000001013CF6A: mov     ebp, esp
 * 000000001013CF6C: mov     ecx, [ecx]; this
 * 000000001013CF6E: call    ?DestroyView@CSingleViewShellExperience@@QAEJXZ; CSingleViewShellExperience::DestroyView(void)
 * 000000001013CF73: test    eax, eax
 * 000000001013CF75: jns     short loc_1013CF8A
 * 000000001013CF77: mov     ecx, [ebp+4]
 * 000000001013CF7A: mov     edx, 1B6h
 * 000000001013CF7F: push    eax; void *
 * 000000001013CF80: push    offset aShellTwinuiExp_9; "shell\\twinui\\experiencemanagers\\core"...
 * 000000001013CF85: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001013CF8A: pop     ebp
 * 000000001013CF8B: retn
 */
