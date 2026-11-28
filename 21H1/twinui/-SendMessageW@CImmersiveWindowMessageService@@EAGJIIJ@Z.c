/*
 * XREFs of ?SendMessageW@CImmersiveWindowMessageService@@EAGJIIJ@Z @ 0x103BC660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?SendMessageW@CImmersiveWindowMessageService@@EAGJIIJ@Z @ 0x103BC660
 * Reason: Hex-Rays returned no pseudocode for 0x103BC660
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103BC660: mov     edi, edi
 * 00000000103BC662: push    ebp; lParam
 * 00000000103BC663: mov     ebp, esp
 * 00000000103BC665: push    dword ptr [ebp+wParam+4]
 * 00000000103BC668: mov     eax, [ebp+this]
 * 00000000103BC66B: push    dword ptr [ebp+wParam]; wParam
 * 00000000103BC66E: push    [ebp+Msg]; Msg
 * 00000000103BC671: push    dword ptr [eax+54h]; hWnd
 * 00000000103BC674: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 00000000103BC67A: xor     eax, eax
 * 00000000103BC67C: pop     ebp
 * 00000000103BC67D: retn    10h
 */
