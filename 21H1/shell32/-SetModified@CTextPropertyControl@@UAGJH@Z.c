/*
 * XREFs of ?SetModified@CTextPropertyControl@@UAGJH@Z @ 0x69B0D940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?SetModified@CTextPropertyControl@@UAGJH@Z @ 0x69B0D940
 * Reason: Hex-Rays returned no pseudocode for 0x69B0D940
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B0D940: mov     edi, edi
 * 0000000069B0D942: push    ebp; lParam
 * 0000000069B0D943: mov     ebp, esp
 * 0000000069B0D945: mov     eax, [ebp+this]
 * 0000000069B0D948: mov     ecx, dword ptr [ebp+wParam]
 * 0000000069B0D94B: cmp     dword ptr [eax+20h], 0
 * 0000000069B0D94F: mov     [eax+10h], ecx
 * 0000000069B0D952: jz      short loc_69B0D965
 * 0000000069B0D954: push    0
 * 0000000069B0D956: push    ecx; wParam
 * 0000000069B0D957: push    0B9h; Msg
 * 0000000069B0D95C: push    dword ptr [eax+20h]; hWnd
 * 0000000069B0D95F: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069B0D965: xor     eax, eax
 * 0000000069B0D967: pop     ebp
 * 0000000069B0D968: retn    8
 */
