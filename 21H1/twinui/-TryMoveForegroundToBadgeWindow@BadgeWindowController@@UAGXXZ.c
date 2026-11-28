/*
 * XREFs of ?TryMoveForegroundToBadgeWindow@BadgeWindowController@@UAGXXZ @ 0x1023E880
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?TryMoveForegroundToBadgeWindow@BadgeWindowController@@UAGXXZ @ 0x1023E880
 * Reason: Hex-Rays returned no pseudocode for 0x1023E880
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001023E880: mov     edi, edi
 * 000000001023E882: push    ebp; unsigned int
 * 000000001023E883: mov     ebp, esp
 * 000000001023E885: mov     eax, [ebp+this]
 * 000000001023E888: cmp     dword ptr [eax+14h], 0
 * 000000001023E88C: jz      short loc_1023E8BE
 * 000000001023E88E: mov     ecx, [eax+10h]
 * 000000001023E891: test    ecx, ecx
 * 000000001023E893: jz      short loc_1023E8BE
 * 000000001023E895: mov     eax, [ecx]
 * 000000001023E897: push    esi
 * 000000001023E898: push    ecx
 * 000000001023E899: mov     esi, [eax+3Ch]
 * 000000001023E89C: mov     ecx, esi; this
 * 000000001023E89E: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001023E8A4: call    esi
 * 000000001023E8A6: pop     esi
 * 000000001023E8A7: test    eax, eax
 * 000000001023E8A9: jns     short loc_1023E8BE
 * 000000001023E8AB: mov     ecx, [ebp+4]
 * 000000001023E8AE: mov     edx, 141h
 * 000000001023E8B3: push    eax; void *
 * 000000001023E8B4: push    offset aShellTwinuiEnt_2; "shell\\twinui\\enterprisechrome\\lib\\b"...
 * 000000001023E8B9: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001023E8BE: pop     ebp
 * 000000001023E8BF: retn    4
 */
