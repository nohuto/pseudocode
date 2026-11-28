/*
 * XREFs of ?TranslateAcceleratorIO@CCalendarControl@@UAGJPAUtagMSG@@@Z @ 0x69A21C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?TranslateAcceleratorIO@CCalendarControl@@UAGJPAUtagMSG@@@Z @ 0x69A21C20
 * Reason: Hex-Rays returned no pseudocode for 0x69A21C20
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A21C20: mov     edi, edi
 * 0000000069A21C22: push    ebp; lParam
 * 0000000069A21C23: mov     ebp, esp
 * 0000000069A21C25: mov     eax, [ebp+this]
 * 0000000069A21C28: mov     ecx, 8000FFFFh
 * 0000000069A21C2D: mov     edx, [eax+24h]
 * 0000000069A21C30: test    edx, edx
 * 0000000069A21C32: jz      short loc_69A21C49
 * 0000000069A21C34: mov     eax, [ebp+arg_4]
 * 0000000069A21C37: push    dword ptr [eax+0Ch]
 * 0000000069A21C3A: push    dword ptr [eax+8]; wParam
 * 0000000069A21C3D: push    dword ptr [eax+4]; Msg
 * 0000000069A21C40: push    edx; hWnd
 * 0000000069A21C41: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069A21C47: mov     ecx, eax
 * 0000000069A21C49: mov     eax, ecx
 * 0000000069A21C4B: pop     ebp
 * 0000000069A21C4C: retn    8
 */
