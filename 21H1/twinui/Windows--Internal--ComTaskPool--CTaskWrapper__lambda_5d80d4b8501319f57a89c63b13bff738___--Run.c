/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d80d4b8501319f57a89c63b13bff738___::Run @ 0x1012E310
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?OnCallerProcessClose@HostedApplicationExperienceManager@@AAEJI@Z @ 0x101B996D (-OnCallerProcessClose@HostedApplicationExperienceManager@@AAEJI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d80d4b8501319f57a89c63b13bff738___::Run @ 0x1012E310
 * Reason: Hex-Rays returned no pseudocode for 0x1012E310
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001012E310: mov     edi, edi
 * 000000001012E312: push    ebp; unsigned int
 * 000000001012E313: mov     ebp, esp
 * 000000001012E315: mov     ecx, [ebp+arg_0]
 * 000000001012E318: push    dword ptr [ecx+10h]; unsigned int
 * 000000001012E31B: mov     ecx, [ecx+0Ch]; this
 * 000000001012E31E: call    ?OnCallerProcessClose@HostedApplicationExperienceManager@@AAEJI@Z; HostedApplicationExperienceManager::OnCallerProcessClose(uint)
 * 000000001012E323: test    eax, eax
 * 000000001012E325: jns     short loc_1012E33A
 * 000000001012E327: mov     ecx, [ebp+4]
 * 000000001012E32A: mov     edx, 26Ch
 * 000000001012E32F: push    eax; void *
 * 000000001012E330: push    offset aShellTwinuiApp_2; "shell\\twinui\\applicationhost\\hosteda"...
 * 000000001012E335: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001012E33A: pop     ebp
 * 000000001012E33B: retn    4
 */
