/*
 * XREFs of ?IsModified@CTextPropertyControl@@UAGJPAH@Z @ 0x69B0D7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?IsModified@CTextPropertyControl@@UAGJPAH@Z @ 0x69B0D7A0
 * Reason: Hex-Rays returned no pseudocode for 0x69B0D7A0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B0D7A0: mov     edi, edi
 * 0000000069B0D7A2: push    ebp; lParam
 * 0000000069B0D7A3: mov     ebp, esp
 * 0000000069B0D7A5: mov     eax, [ebp+this]
 * 0000000069B0D7A8: mov     ecx, [eax+20h]
 * 0000000069B0D7AB: test    ecx, ecx
 * 0000000069B0D7AD: jz      short loc_69B0D7C3
 * 0000000069B0D7AF: push    0
 * 0000000069B0D7B1: push    0; wParam
 * 0000000069B0D7B3: push    0B8h; Msg
 * 0000000069B0D7B8: push    ecx; hWnd
 * 0000000069B0D7B9: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069B0D7BF: mov     ecx, eax
 * 0000000069B0D7C1: jmp     short loc_69B0D7C6
 * 0000000069B0D7C3: mov     ecx, [eax+10h]
 * 0000000069B0D7C6: mov     eax, [ebp+arg_4]
 * 0000000069B0D7C9: mov     [eax], ecx
 * 0000000069B0D7CB: xor     eax, eax
 * 0000000069B0D7CD: pop     ebp
 * 0000000069B0D7CE: retn    8
 */
