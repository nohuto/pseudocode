/*
 * XREFs of ?_Stop@CProgressDialog@@AAEJXZ @ 0x69BC3992
 * Callers:
 *     ?Stop@CProgressDialog@@UAGJXZ @ 0x69BC0970 (-Stop@CProgressDialog@@UAGJXZ.c)
 *     ?StopProgressDialog@CProgressDialog@@UAGJXZ @ 0x69BC0990 (-StopProgressDialog@CProgressDialog@@UAGJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_Stop@CProgressDialog@@AAEJXZ @ 0x69BC3992
 * Reason: Hex-Rays returned no pseudocode for 0x69BC3992
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BC3992: mov     edi, edi
 * 0000000069BC3994: push    esi; lParam
 * 0000000069BC3995: mov     esi, ecx
 * 0000000069BC3997: lea     ecx, [esi+0C0h]
 * 0000000069BC399D: call    ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z; SafeRelease<IBrowserProgressSessionProvider>(IBrowserProgressSessionProvider * *)
 * 0000000069BC39A2: lea     ecx, [esi+0C4h]
 * 0000000069BC39A8: call    ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z; SafeRelease<IBrowserProgressSessionProvider>(IBrowserProgressSessionProvider * *)
 * 0000000069BC39AD: lea     ecx, [esi+0C8h]
 * 0000000069BC39B3: call    ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z; SafeRelease<IBrowserProgressSessionProvider>(IBrowserProgressSessionProvider * *)
 * 0000000069BC39B8: push    0
 * 0000000069BC39BA: push    0; wParam
 * 0000000069BC39BC: push    8001h; Msg
 * 0000000069BC39C1: push    dword ptr [esi+38h]; hWnd
 * 0000000069BC39C4: mov     dword ptr [esi+44h], 1
 * 0000000069BC39CB: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069BC39D1: and     dword ptr [esi+38h], 0
 * 0000000069BC39D5: xor     eax, eax
 * 0000000069BC39D7: pop     esi
 * 0000000069BC39D8: retn
 */
