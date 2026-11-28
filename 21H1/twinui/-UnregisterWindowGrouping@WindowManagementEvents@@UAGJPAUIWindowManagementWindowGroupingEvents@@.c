/*
 * XREFs of ?UnregisterWindowGrouping@WindowManagementEvents@@UAGJPAUIWindowManagementWindowGroupingEvents@@@Z @ 0x103BC1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?UnregisterWindowGrouping@WindowManagementEvents@@UAGJPAUIWindowManagementWindowGroupingEvents@@@Z @ 0x103BC1F0
 * Reason: Hex-Rays returned no pseudocode for 0x103BC1F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103BC1F0: mov     edi, edi
 * 00000000103BC1F2: push    ebp; char *
 * 00000000103BC1F3: mov     ebp, esp
 * 00000000103BC1F5: mov     eax, [ebp+this]
 * 00000000103BC1F8: push    esi; unsigned int
 * 00000000103BC1F9: mov     ecx, [eax+30h]
 * 00000000103BC1FC: cmp     ecx, [ebp+arg_4]
 * 00000000103BC1FF: jz      short loc_103BC21D
 * 00000000103BC201: mov     ecx, [ebp+4]
 * 00000000103BC204: mov     esi, 80004005h
 * 00000000103BC209: push    esi; void *
 * 00000000103BC20A: push    offset aShellTwinuiWin_1; "shell\\twinui\\windowmanagementevents\\"...
 * 00000000103BC20F: mov     edx, 11Dh
 * 00000000103BC214: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103BC219: mov     eax, esi
 * 00000000103BC21B: jmp     short loc_103BC237
 * 00000000103BC21D: test    ecx, ecx
 * 00000000103BC21F: jz      short loc_103BC235
 * 00000000103BC221: and     dword ptr [eax+30h], 0
 * 00000000103BC225: mov     eax, [ecx]
 * 00000000103BC227: push    ecx
 * 00000000103BC228: mov     esi, [eax+8]
 * 00000000103BC22B: mov     ecx, esi; this
 * 00000000103BC22D: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103BC233: call    esi
 * 00000000103BC235: xor     eax, eax
 * 00000000103BC237: pop     esi
 * 00000000103BC238: pop     ebp
 * 00000000103BC239: retn    8
 */
