/*
 * XREFs of ?UpdatePersonalizationWindowsProc@@YGHPAUHWND__@@J@Z @ 0x69CFB2F0
 * Callers:
 *     <none>
 * Callees:
 *     _IsNamedWindow@8 @ 0x69BFECF4 (_IsNamedWindow@8.c)
 */

/*
 * Hex-Rays decompilation failed for ?UpdatePersonalizationWindowsProc@@YGHPAUHWND__@@J@Z @ 0x69CFB2F0
 * Reason: Hex-Rays returned no pseudocode for 0x69CFB2F0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CFB2F0: mov     edi, edi
 * 0000000069CFB2F2: push    ebp; lParam
 * 0000000069CFB2F3: mov     ebp, esp
 * 0000000069CFB2F5: mov     ecx, [ebp+hWnd]; hWnd
 * 0000000069CFB2F8: mov     edx, offset aPersonalizatio_0; "PersonalizationThemeChangeListener"
 * 0000000069CFB2FD: call    _IsNamedWindow@8; IsNamedWindow(x,x)
 * 0000000069CFB302: test    eax, eax
 * 0000000069CFB304: jz      short loc_69CFB31C
 * 0000000069CFB306: mov     eax, dword ptr [ebp+arg_4]
 * 0000000069CFB309: push    dword ptr [eax+4]
 * 0000000069CFB30C: push    dword ptr [eax]; wParam
 * 0000000069CFB30E: push    401h; Msg
 * 0000000069CFB313: push    [ebp+hWnd]; hWnd
 * 0000000069CFB316: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000069CFB31C: xor     eax, eax
 * 0000000069CFB31E: inc     eax
 * 0000000069CFB31F: pop     ebp
 * 0000000069CFB320: retn    8
 */
