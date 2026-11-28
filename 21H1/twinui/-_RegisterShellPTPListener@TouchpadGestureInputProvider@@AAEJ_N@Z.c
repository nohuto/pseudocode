/*
 * XREFs of ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AAEJ_N@Z @ 0x100EB2E8
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QAEJPAUITouchpadGestureHandler@@@Z @ 0x100EB18F (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QAEJPAUITouchpadGestureHandler@@@Z.c)
 *     ?Shutdown@TouchpadGestureInputProvider@@UAGXXZ @ 0x103B9C50 (-Shutdown@TouchpadGestureInputProvider@@UAGXXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AAEJ_N@Z @ 0x100EB2E8
 * Reason: Hex-Rays returned no pseudocode for 0x100EB2E8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100EB2E8: mov     edi, edi
 * 00000000100EB2EA: push    ebp; void *
 * 00000000100EB2EB: mov     ebp, esp
 * 00000000100EB2ED: movzx   eax, [ebp+arg_0]
 * 00000000100EB2F1: push    eax
 * 00000000100EB2F2: push    dword ptr [ecx+10h]
 * 00000000100EB2F5: call    ds:__imp__RegisterShellPTPListener@8; RegisterShellPTPListener(x,x)
 * 00000000100EB2FB: test    eax, eax
 * 00000000100EB2FD: jz      loc_1017D845
 * 00000000100EB303: xor     eax, eax
 * 00000000100EB305: pop     ebp
 * 00000000100EB306: retn    4
 * 000000001017D845: mov     ecx, [ebp+4]
 * 000000001017D848: push    offset aShellTwinuiTou; "shell\\twinui\\touchpadgestureprovider"...
 * 000000001017D84D: push    58h ; 'X'
 * 000000001017D84F: pop     edx
 * 000000001017D850: call    ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z; wil::details::in1diag3::Return_GetLastError(void *,uint,char const *)
 * 000000001017D855: jmp     loc_100EB305
 */
