/*
 * XREFs of ?s_AppInstWndProc@CAppInstanceView@@SGJPAUHWND__@@IIJ@Z @ 0x103120F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UAGJXZ @ 0x1030EC30 (-ResizeOwnedWindows@CAppInstanceView@@UAGJXZ.c)
 *     ?SendFocusToApp@CAppInstanceView@@QAEJXZ @ 0x1030F382 (-SendFocusToApp@CAppInstanceView@@QAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_AppInstWndProc@CAppInstanceView@@SGJPAUHWND__@@IIJ@Z @ 0x103120F0
 * Reason: Hex-Rays returned no pseudocode for 0x103120F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103120F0: mov     edi, edi
 * 00000000103120F2: push    ebp; char *
 * 00000000103120F3: mov     ebp, esp
 * 00000000103120F5: push    esi; unsigned int
 * 00000000103120F6: push    0FFFFFFEBh; nIndex
 * 00000000103120F8: push    [ebp+hWnd]; hWnd
 * 00000000103120FB: xor     esi, esi
 * 00000000103120FD: call    ds:__imp__GetWindowLongW@8; GetWindowLongW(x,x)
 * 0000000010312103: mov     ecx, [ebp+Msg]
 * 0000000010312106: sub     ecx, 5
 * 0000000010312109: jz      short loc_10312134
 * 000000001031210B: dec     ecx
 * 000000001031210C: sub     ecx, 1
 * 000000001031210F: jnz     short loc_1031211E
 * 0000000010312111: test    eax, eax
 * 0000000010312113: jz      short loc_1031211E
 * 0000000010312115: mov     ecx, eax; this
 * 0000000010312117: call    ?SendFocusToApp@CAppInstanceView@@QAEJXZ; CAppInstanceView::SendFocusToApp(void)
 * 000000001031211C: jmp     short loc_10312158
 * 000000001031211E: push    dword ptr [ebp+wParam+4]
 * 0000000010312121: push    dword ptr [ebp+wParam]; wParam
 * 0000000010312124: push    [ebp+Msg]; Msg
 * 0000000010312127: push    [ebp+hWnd]; hWnd
 * 000000001031212A: call    ds:__imp__DefWindowProcW@16; DefWindowProcW(x,x,x,x)
 * 0000000010312130: mov     esi, eax
 * 0000000010312132: jmp     short loc_10312158
 * 0000000010312134: test    eax, eax
 * 0000000010312136: jz      short loc_10312158
 * 0000000010312138: add     eax, 44h ; 'D'
 * 000000001031213B: push    eax; this
 * 000000001031213C: call    ?ResizeOwnedWindows@CAppInstanceView@@UAGJXZ; CAppInstanceView::ResizeOwnedWindows(void)
 * 0000000010312141: test    eax, eax
 * 0000000010312143: jns     short loc_10312158
 * 0000000010312145: mov     ecx, [ebp+4]
 * 0000000010312148: mov     edx, 6D5h
 * 000000001031214D: push    eax; void *
 * 000000001031214E: push    offset aShellTwinuiPic_0; "shell\\twinui\\picker\\apptoapp\\appins"...
 * 0000000010312153: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000010312158: mov     eax, esi
 * 000000001031215A: pop     esi
 * 000000001031215B: pop     ebp
 * 000000001031215C: retn    10h
 */
