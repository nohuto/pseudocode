/*
 * XREFs of ?UnregisterArrangement@WindowManagementEvents@@UAGJPAUIWindowManagementArrangementEvents@@@Z @ 0x103BC040
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?UnregisterArrangement@WindowManagementEvents@@UAGJPAUIWindowManagementArrangementEvents@@@Z @ 0x103BC040
 * Reason: Hex-Rays returned no pseudocode for 0x103BC040
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103BC040: mov     edi, edi
 * 00000000103BC042: push    ebp; char *
 * 00000000103BC043: mov     ebp, esp
 * 00000000103BC045: mov     eax, [ebp+this]
 * 00000000103BC048: push    esi; unsigned int
 * 00000000103BC049: mov     ecx, [eax+18h]
 * 00000000103BC04C: cmp     ecx, [ebp+arg_4]
 * 00000000103BC04F: jz      short loc_103BC06D
 * 00000000103BC051: mov     ecx, [ebp+4]
 * 00000000103BC054: mov     esi, 80004005h
 * 00000000103BC059: push    esi; void *
 * 00000000103BC05A: push    offset aShellTwinuiWin_1; "shell\\twinui\\windowmanagementevents\\"...
 * 00000000103BC05F: mov     edx, 0AEh
 * 00000000103BC064: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103BC069: mov     eax, esi
 * 00000000103BC06B: jmp     short loc_103BC087
 * 00000000103BC06D: test    ecx, ecx
 * 00000000103BC06F: jz      short loc_103BC085
 * 00000000103BC071: and     dword ptr [eax+18h], 0
 * 00000000103BC075: mov     eax, [ecx]
 * 00000000103BC077: push    ecx
 * 00000000103BC078: mov     esi, [eax+8]
 * 00000000103BC07B: mov     ecx, esi; this
 * 00000000103BC07D: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103BC083: call    esi
 * 00000000103BC085: xor     eax, eax
 * 00000000103BC087: pop     esi
 * 00000000103BC088: pop     ebp
 * 00000000103BC089: retn    8
 */
