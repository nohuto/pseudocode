/*
 * XREFs of _DDEHandleMsgs@16 @ 0x69C70CF3
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_ForwardDDEMsgs@@YGJPAUHWND__@@0IIJH@Z @ 0x69C706B8 (-_ForwardDDEMsgs@@YGJPAUHWND__@@0IIJH@Z.c)
 *     ?_HandleDDEExecute@@YGJPAUHWND__@@0IIJH@Z @ 0x69C7082F (-_HandleDDEExecute@@YGJPAUHWND__@@0IIJH@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _DDEHandleMsgs@16 @ 0x69C70CF3
 * Reason: Hex-Rays returned no pseudocode for 0x69C70CF3
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C70CF3: mov     edi, edi
 * 0000000069C70CF5: push    ebp; int
 * 0000000069C70CF6: mov     ebp, esp
 * 0000000069C70CF8: lea     eax, [edx-3E0h]; switch 9 cases
 * 0000000069C70CFE: cmp     eax, 8
 * 0000000069C70D01: ja      short def_69C70D03; jumptable 69C70D03 default case
 * 0000000069C70D03: jmp     ds:jpt_69C70D03[eax*4]; switch jump
 * 0000000069C70D0A: pop     ebp; jumptable 69C70D03 cases 992,996
 * 0000000069C70D0B: jmp     ?_HandleDDEInitiateAndAck@@YGJPAUHWND__@@IIJ@Z; _HandleDDEInitiateAndAck(HWND__ *,uint,uint,long)
 * 0000000069C70D10: pop     ebp; jumptable 69C70D03 case 993
 * 0000000069C70D11: jmp     ?_HandleDDETerminate@@YGJPAUHWND__@@IIJ@Z; _HandleDDETerminate(HWND__ *,uint,uint,long)
 * 0000000069C70D16: pop     ebp; jumptable 69C70D03 case 997
 * 0000000069C70D17: jmp     ?_HandleDDEForwardBiDi@@YGJPAUHWND__@@IIJ@Z; _HandleDDEForwardBiDi(HWND__ *,uint,uint,long)
 * 0000000069C70D1C: push    0; jumptable 69C70D03 cases 994,995,998,999
 * 0000000069C70D1E: push    [ebp+arg_4]; unsigned int
 * 0000000069C70D21: push    [ebp+arg_0]; HWND
 * 0000000069C70D24: push    edx; Msg
 * 0000000069C70D25: mov     edx, ?g_hwndDDEML@@3PAUHWND__@@A; HWND__ * g_hwndDDEML
 * 0000000069C70D2B: call    ?_ForwardDDEMsgs@@YGJPAUHWND__@@0IIJH@Z; _ForwardDDEMsgs(HWND__ *,HWND__ *,uint,uint,long,int)
 * 0000000069C70D30: jmp     short loc_69C70D43
 * 0000000069C70D32: push    ecx; jumptable 69C70D03 case 1000
 * 0000000069C70D33: push    [ebp+arg_4]; unsigned int
 * 0000000069C70D36: push    [ebp+arg_0]; HWND
 * 0000000069C70D39: push    edx; HWND
 * 0000000069C70D3A: call    ?_HandleDDEExecute@@YGJPAUHWND__@@0IIJH@Z; _HandleDDEExecute(HWND__ *,HWND__ *,uint,uint,long,int)
 * 0000000069C70D3F: jmp     short loc_69C70D43
 * 0000000069C70D41: xor     eax, eax; jumptable 69C70D03 default case
 * 0000000069C70D43: pop     ebp
 * 0000000069C70D44: retn    8
 */
