/*
 * XREFs of ?UnregisterShowMoveSize@WindowManagementEvents@@UAGJPAUIWindowManagementShowMoveSizeEvents@@@Z @ 0x103BC1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?UnregisterShowMoveSize@WindowManagementEvents@@UAGJPAUIWindowManagementShowMoveSizeEvents@@@Z @ 0x103BC1A0
 * Reason: Hex-Rays returned no pseudocode for 0x103BC1A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103BC1A0: mov     edi, edi
 * 00000000103BC1A2: push    ebp; char *
 * 00000000103BC1A3: mov     ebp, esp
 * 00000000103BC1A5: mov     eax, [ebp+this]
 * 00000000103BC1A8: push    esi; unsigned int
 * 00000000103BC1A9: mov     ecx, [eax+20h]
 * 00000000103BC1AC: cmp     ecx, [ebp+arg_4]
 * 00000000103BC1AF: jz      short loc_103BC1CD
 * 00000000103BC1B1: mov     ecx, [ebp+4]
 * 00000000103BC1B4: mov     esi, 80004005h
 * 00000000103BC1B9: push    esi; void *
 * 00000000103BC1BA: push    offset aShellTwinuiWin_1; "shell\\twinui\\windowmanagementevents\\"...
 * 00000000103BC1BF: mov     edx, 0CEh
 * 00000000103BC1C4: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103BC1C9: mov     eax, esi
 * 00000000103BC1CB: jmp     short loc_103BC1E7
 * 00000000103BC1CD: test    ecx, ecx
 * 00000000103BC1CF: jz      short loc_103BC1E5
 * 00000000103BC1D1: and     dword ptr [eax+20h], 0
 * 00000000103BC1D5: mov     eax, [ecx]
 * 00000000103BC1D7: push    ecx
 * 00000000103BC1D8: mov     esi, [eax+8]
 * 00000000103BC1DB: mov     ecx, esi; this
 * 00000000103BC1DD: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103BC1E3: call    esi
 * 00000000103BC1E5: xor     eax, eax
 * 00000000103BC1E7: pop     esi
 * 00000000103BC1E8: pop     ebp
 * 00000000103BC1E9: retn    8
 */
