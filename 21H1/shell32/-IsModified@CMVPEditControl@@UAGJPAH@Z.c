/*
 * XREFs of ?IsModified@CMVPEditControl@@UAGJPAH@Z @ 0x69B39C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?IsModified@CMVPEditControl@@UAGJPAH@Z @ 0x69B39C80
 * Reason: Hex-Rays returned no pseudocode for 0x69B39C80
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B39C80: mov     edi, edi
 * 0000000069B39C82: push    ebp; lParam
 * 0000000069B39C83: mov     ebp, esp
 * 0000000069B39C85: mov     eax, [ebp+this]
 * 0000000069B39C88: mov     ecx, [eax+0B8h]
 * 0000000069B39C8E: test    ecx, ecx
 * 0000000069B39C90: jz      short loc_69B39CA6
 * 0000000069B39C92: push    0
 * 0000000069B39C94: push    0; wParam
 * 0000000069B39C96: push    0B8h; Msg
 * 0000000069B39C9B: push    ecx; hWnd
 * 0000000069B39C9C: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069B39CA2: mov     ecx, eax
 * 0000000069B39CA4: jmp     short loc_69B39CA9
 * 0000000069B39CA6: mov     ecx, [eax+10h]
 * 0000000069B39CA9: mov     eax, [ebp+arg_4]
 * 0000000069B39CAC: mov     [eax], ecx
 * 0000000069B39CAE: xor     eax, eax
 * 0000000069B39CB0: pop     ebp
 * 0000000069B39CB1: retn    8
 */
