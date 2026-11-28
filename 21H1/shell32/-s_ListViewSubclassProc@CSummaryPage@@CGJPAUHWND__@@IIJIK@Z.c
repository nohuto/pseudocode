/*
 * XREFs of ?s_ListViewSubclassProc@CSummaryPage@@CGJPAUHWND__@@IIJIK@Z @ 0x69B41B30
 * Callers:
 *     <none>
 * Callees:
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     ?CheckForWriteAccess@CSummaryPage@@AAEJXZ @ 0x69B3FAC8 (-CheckForWriteAccess@CSummaryPage@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_ListViewSubclassProc@CSummaryPage@@CGJPAUHWND__@@IIJIK@Z @ 0x69B41B30
 * Reason: Hex-Rays returned no pseudocode for 0x69B41B30
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B41B30: mov     edi, edi
 * 0000000069B41B32: push    ebp; lParam
 * 0000000069B41B33: mov     ebp, esp
 * 0000000069B41B35: push    ebx
 * 0000000069B41B36: mov     ebx, 102h
 * 0000000069B41B3B: push    esi; wParam
 * 0000000069B41B3C: cmp     [ebp+arg_4], ebx
 * 0000000069B41B3F: jnz     short loc_69B41BA1
 * 0000000069B41B41: mov     esi, [ebp+arg_14]
 * 0000000069B41B44: mov     ecx, esi; this
 * 0000000069B41B46: call    ?CheckForWriteAccess@CSummaryPage@@AAEJXZ; CSummaryPage::CheckForWriteAccess(void)
 * 0000000069B41B4B: push    2
 * 0000000069B41B4D: push    0FFFFFFFFh; wParam
 * 0000000069B41B4F: push    100Ch; Msg
 * 0000000069B41B54: push    dword ptr [esi+30h]; hWnd
 * 0000000069B41B57: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069B41B5D: cmp     eax, 0FFFFFFFFh
 * 0000000069B41B60: jz      short loc_69B41BA1
 * 0000000069B41B62: push    1
 * 0000000069B41B64: push    eax; wParam
 * 0000000069B41B65: push    10B7h; Msg
 * 0000000069B41B6A: push    dword ptr [esi+30h]; hWnd
 * 0000000069B41B6D: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069B41B73: test    eax, eax
 * 0000000069B41B75: jz      short loc_69B41BA1
 * 0000000069B41B77: push    edi; lParam
 * 0000000069B41B78: call    ds:__imp__GetFocus@0; GetFocus()
 * 0000000069B41B7E: mov     edi, eax
 * 0000000069B41B80: push    edi; hWnd
 * 0000000069B41B81: push    dword ptr [esi+30h]; hWndParent
 * 0000000069B41B84: call    ds:__imp__IsChild@8; IsChild(x,x)
 * 0000000069B41B8A: test    eax, eax
 * 0000000069B41B8C: jz      short loc_69B41B9C
 * 0000000069B41B8E: push    dword ptr [ebp+wParam+4]
 * 0000000069B41B91: push    dword ptr [ebp+wParam]; wParam
 * 0000000069B41B94: push    ebx; Msg
 * 0000000069B41B95: push    edi; hWnd
 * 0000000069B41B96: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069B41B9C: xor     eax, eax
 * 0000000069B41B9E: pop     edi
 * 0000000069B41B9F: jmp     short loc_69B41BB2
 * 0000000069B41BA1: push    dword ptr [ebp+wParam+4]; uMsg
 * 0000000069B41BA4: mov     edx, [ebp+arg_4]
 * 0000000069B41BA7: push    dword ptr [ebp+wParam]; hWnd
 * 0000000069B41BAA: mov     ecx, [ebp+arg_0]
 * 0000000069B41BAD: call    _DefSubclassProc@16; DefSubclassProc(x,x,x,x)
 * 0000000069B41BB2: pop     esi
 * 0000000069B41BB3: pop     ebx
 * 0000000069B41BB4: pop     ebp
 * 0000000069B41BB5: retn    18h
 */
