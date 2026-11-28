/*
 * XREFs of _lambda_e09a95df8d4207267a911f215232f141_::operator() @ 0x1012C744
 * Callers:
 *     ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_e09a95df8d4207267a911f215232f141___::Invoke @ 0x1012CB70 (ShellPositionerHelpers--Details--ShellPositionerCallback__lambda_e09a95df8d4207267a9_ea_1012CB70.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_e09a95df8d4207267a911f215232f141_::operator() @ 0x1012C744
 * Reason: Hex-Rays returned no pseudocode for 0x1012C744
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001012C744: mov     edi, edi
 * 000000001012C746: push    ebp; char *
 * 000000001012C747: mov     ebp, esp
 * 000000001012C749: mov     edx, [ebp+arg_0]
 * 000000001012C74C: movzx   eax, byte ptr [ecx+4]
 * 000000001012C750: push    esi; unsigned int
 * 000000001012C751: push    eax
 * 000000001012C752: mov     esi, [edx]
 * 000000001012C754: push    dword ptr [ecx]
 * 000000001012C756: push    edx
 * 000000001012C757: mov     ecx, [esi+1Ch]; this
 * 000000001012C75A: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001012C760: call    dword ptr [esi+1Ch]
 * 000000001012C763: mov     esi, eax
 * 000000001012C765: test    esi, esi
 * 000000001012C767: jns     short loc_1012C780
 * 000000001012C769: mov     ecx, [ebp+4]
 * 000000001012C76C: mov     edx, 186h
 * 000000001012C771: push    esi; void *
 * 000000001012C772: push    offset aShellTwinuiApp_3; "shell\\twinui\\appcrusher\\lib\\appcrus"...
 * 000000001012C777: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001012C77C: mov     eax, esi
 * 000000001012C77E: jmp     short loc_1012C782
 * 000000001012C780: xor     eax, eax
 * 000000001012C782: pop     esi
 * 000000001012C783: pop     ebp
 * 000000001012C784: retn    4
 */
