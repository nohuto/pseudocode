/*
 * XREFs of ?TakeForeground@BadgeWindow@@UAGJXZ @ 0x1023BCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?TakeForeground@BadgeWindow@@UAGJXZ @ 0x1023BCF0
 * Reason: Hex-Rays returned no pseudocode for 0x1023BCF0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001023BCF0: mov     edi, edi
 * 000000001023BCF2: push    ebp; void *
 * 000000001023BCF3: mov     ebp, esp
 * 000000001023BCF5: mov     eax, [ebp+this]
 * 000000001023BCF8: push    dword ptr [eax+10h]; hWnd
 * 000000001023BCFB: call    ds:__imp__SetForegroundWindow@4; SetForegroundWindow(x)
 * 000000001023BD01: test    eax, eax
 * 000000001023BD03: jnz     short loc_1023BD19
 * 000000001023BD05: mov     ecx, [ebp+4]
 * 000000001023BD08: mov     edx, 11Eh
 * 000000001023BD0D: push    offset aShellTwinuiEnt_0; "shell\\twinui\\enterprisechrome\\lib\\b"...
 * 000000001023BD12: call    ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z; wil::details::in1diag3::Return_GetLastError(void *,uint,char const *)
 * 000000001023BD17: jmp     short loc_1023BD1B
 * 000000001023BD19: xor     eax, eax
 * 000000001023BD1B: pop     ebp
 * 000000001023BD1C: retn    4
 */
