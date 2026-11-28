/*
 * XREFs of ?UnregisterConstraints@WindowManagementEvents@@UAGJPAUIWindowManagementConstraintsEvents@@@Z @ 0x103BC0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?UnregisterConstraints@WindowManagementEvents@@UAGJPAUIWindowManagementConstraintsEvents@@@Z @ 0x103BC0D0
 * Reason: Hex-Rays returned no pseudocode for 0x103BC0D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103BC0D0: mov     edi, edi
 * 00000000103BC0D2: push    ebp; char *
 * 00000000103BC0D3: mov     ebp, esp
 * 00000000103BC0D5: mov     eax, [ebp+this]
 * 00000000103BC0D8: push    esi; unsigned int
 * 00000000103BC0D9: mov     ecx, [eax+1Ch]
 * 00000000103BC0DC: cmp     ecx, [ebp+arg_4]
 * 00000000103BC0DF: jz      short loc_103BC0FD
 * 00000000103BC0E1: mov     ecx, [ebp+4]
 * 00000000103BC0E4: mov     esi, 80004005h
 * 00000000103BC0E9: push    esi; void *
 * 00000000103BC0EA: push    offset aShellTwinuiWin_1; "shell\\twinui\\windowmanagementevents\\"...
 * 00000000103BC0EF: mov     edx, 0BEh
 * 00000000103BC0F4: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103BC0F9: mov     eax, esi
 * 00000000103BC0FB: jmp     short loc_103BC117
 * 00000000103BC0FD: test    ecx, ecx
 * 00000000103BC0FF: jz      short loc_103BC115
 * 00000000103BC101: and     dword ptr [eax+1Ch], 0
 * 00000000103BC105: mov     eax, [ecx]
 * 00000000103BC107: push    ecx
 * 00000000103BC108: mov     esi, [eax+8]
 * 00000000103BC10B: mov     ecx, esi; this
 * 00000000103BC10D: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103BC113: call    esi
 * 00000000103BC115: xor     eax, eax
 * 00000000103BC117: pop     esi
 * 00000000103BC118: pop     ebp
 * 00000000103BC119: retn    8
 */
