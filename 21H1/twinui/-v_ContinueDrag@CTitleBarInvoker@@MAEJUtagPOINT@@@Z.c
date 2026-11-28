/*
 * XREFs of ?v_ContinueDrag@CTitleBarInvoker@@MAEJUtagPOINT@@@Z @ 0x10237E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?v_ContinueDrag@CTitleBarInvoker@@MAEJUtagPOINT@@@Z @ 0x10237E20
 * Reason: Hex-Rays returned no pseudocode for 0x10237E20
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010237E20: mov     edi, edi
 * 0000000010237E22: push    ebp; char *
 * 0000000010237E23: mov     ebp, esp
 * 0000000010237E25: mov     ecx, [ecx+60h]
 * 0000000010237E28: test    ecx, ecx
 * 0000000010237E2A: jz      short loc_10237E61
 * 0000000010237E2C: mov     eax, [ecx]
 * 0000000010237E2E: push    esi; unsigned int
 * 0000000010237E2F: push    [ebp+arg_0.y]
 * 0000000010237E32: push    [ebp+arg_0.x]
 * 0000000010237E35: mov     esi, [eax+28h]
 * 0000000010237E38: push    ecx
 * 0000000010237E39: mov     ecx, esi; this
 * 0000000010237E3B: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010237E41: call    esi
 * 0000000010237E43: mov     esi, eax
 * 0000000010237E45: test    esi, esi
 * 0000000010237E47: jns     short loc_10237E5C
 * 0000000010237E49: mov     ecx, [ebp+4]
 * 0000000010237E4C: mov     edx, 18Bh
 * 0000000010237E51: push    esi; void *
 * 0000000010237E52: push    offset aShellTwinuiEdg_1; "shell\\twinui\\edgeui\\lib\\desktopedge"...
 * 0000000010237E57: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010237E5C: mov     eax, esi
 * 0000000010237E5E: pop     esi
 * 0000000010237E5F: jmp     short loc_10237E66
 * 0000000010237E61: mov     eax, 80004005h
 * 0000000010237E66: pop     ebp
 * 0000000010237E67: retn    8
 */
