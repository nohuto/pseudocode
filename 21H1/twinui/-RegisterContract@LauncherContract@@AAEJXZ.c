/*
 * XREFs of ?RegisterContract@LauncherContract@@AAEJXZ @ 0x1009E3D2
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___::Invoke @ 0x100A1800 (CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___--Invoke.c)
 * Callees:
 *     ?RegisterContract@ShellTargetingTracker@@UAGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PAUIShellTargetingContractNotification@@PAK@Z @ 0x1009E420 (-RegisterContract@ShellTargetingTracker@@UAGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RegisterContract@LauncherContract@@AAEJXZ @ 0x1009E3D2
 * Reason: Hex-Rays returned no pseudocode for 0x1009E3D2
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001009E3D2: mov     edi, edi
 * 000000001009E3D4: push    ebp; char *
 * 000000001009E3D5: mov     ebp, esp
 * 000000001009E3D7: lea     edx, [ecx+28h]
 * 000000001009E3DA: cmp     dword ptr [edx], 0
 * 000000001009E3DD: push    esi; unsigned int
 * 000000001009E3DE: jnz     short loc_1009E40F
 * 000000001009E3E0: push    edi
 * 000000001009E3E1: lea     edi, [ecx+4]
 * 000000001009E3E4: mov     ecx, [ecx+2Ch]
 * 000000001009E3E7: push    edx
 * 000000001009E3E8: push    edi
 * 000000001009E3E9: push    1
 * 000000001009E3EB: mov     eax, [ecx]
 * 000000001009E3ED: push    2
 * 000000001009E3EF: push    ecx
 * 000000001009E3F0: mov     esi, [eax+0Ch]
 * 000000001009E3F3: cmp     esi, offset ?RegisterContract@ShellTargetingTracker@@UAGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PAUIShellTargetingContractNotification@@PAK@Z; ShellTargetingTracker::RegisterContract(SHELL_TARGET_IDENTIFIER,SHELL_TARGET_CONTRACT_FLAGS,IShellTargetingContractNotification *,ulong *)
 * 000000001009E3F9: jnz     loc_1017F6BB
 * 000000001009E3FF: call    ?RegisterContract@ShellTargetingTracker@@UAGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PAUIShellTargetingContractNotification@@PAK@Z; ShellTargetingTracker::RegisterContract(SHELL_TARGET_IDENTIFIER,SHELL_TARGET_CONTRACT_FLAGS,IShellTargetingContractNotification *,ulong *)
 * 000000001009E404: mov     esi, eax
 * 000000001009E406: pop     edi
 * 000000001009E407: test    esi, esi
 * 000000001009E409: js      loc_1017F6CA
 * 000000001009E40F: xor     eax, eax
 * 000000001009E411: pop     esi
 * 000000001009E412: pop     ebp
 * 000000001009E413: retn
 * 000000001017F6BB: mov     ecx, esi; this
 * 000000001017F6BD: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001017F6C3: call    esi
 * 000000001017F6C5: jmp     loc_1009E404
 * 000000001017F6CA: mov     ecx, [ebp+4]
 * 000000001017F6CD: push    esi; void *
 * 000000001017F6CE: push    offset aShellTwinuiShe_4; "shell\\twinui\\shelltargetingtracker\\l"...
 * 000000001017F6D3: push    5Fh ; '_'
 * 000000001017F6D5: pop     edx
 * 000000001017F6D6: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001017F6DB: mov     eax, esi
 * 000000001017F6DD: jmp     loc_1009E411
 */
