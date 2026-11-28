/*
 * XREFs of ?s_SingleFilePrshtDlgCopySubclassProc@CFilePropSheetPage@@CGJPAUHWND__@@IIJIK@Z @ 0x69B81980
 * Callers:
 *     <none>
 * Callees:
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     ?_CopyToClipboard@CFilePropSheetPage@@AAEJXZ @ 0x69B761B1 (-_CopyToClipboard@CFilePropSheetPage@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_SingleFilePrshtDlgCopySubclassProc@CFilePropSheetPage@@CGJPAUHWND__@@IIJIK@Z @ 0x69B81980
 * Reason: Hex-Rays returned no pseudocode for 0x69B81980
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B81980: mov     edi, edi
 * 0000000069B81982: push    ebp; lParam
 * 0000000069B81983: mov     ebp, esp
 * 0000000069B81985: push    esi
 * 0000000069B81986: push    edi; wParam
 * 0000000069B81987: mov     edi, [ebp+arg_14]
 * 0000000069B8198A: xor     esi, esi
 * 0000000069B8198C: test    edi, edi
 * 0000000069B8198E: jz      short loc_69B819E1
 * 0000000069B81990: cmp     [ebp+arg_4], 301h
 * 0000000069B81997: jnz     short loc_69B819CE
 * 0000000069B81999: push    3364h; nIDDlgItem
 * 0000000069B8199E: push    dword ptr [edi+10h]; hDlg
 * 0000000069B819A1: call    ds:__imp__GetDlgItem@8; GetDlgItem(x,x)
 * 0000000069B819A7: test    eax, eax
 * 0000000069B819A9: jz      short loc_69B819CE
 * 0000000069B819AB: push    esi
 * 0000000069B819AC: push    esi; wParam
 * 0000000069B819AD: push    0B0h; Msg
 * 0000000069B819B2: push    eax; hWnd
 * 0000000069B819B3: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069B819B9: mov     edx, eax
 * 0000000069B819BB: shr     eax, 10h
 * 0000000069B819BE: cmp     dx, ax
 * 0000000069B819C1: jnz     short loc_69B819CE
 * 0000000069B819C3: mov     ecx, edi; this
 * 0000000069B819C5: call    ?_CopyToClipboard@CFilePropSheetPage@@AAEJXZ; CFilePropSheetPage::_CopyToClipboard(void)
 * 0000000069B819CA: test    eax, eax
 * 0000000069B819CC: jns     short loc_69B819E1
 * 0000000069B819CE: push    [ebp+uMsg]; uMsg
 * 0000000069B819D1: mov     edx, [ebp+arg_4]
 * 0000000069B819D4: push    [ebp+hWnd]; hWnd
 * 0000000069B819D7: mov     ecx, [ebp+arg_0]
 * 0000000069B819DA: call    _DefSubclassProc@16; DefSubclassProc(x,x,x,x)
 * 0000000069B819DF: mov     esi, eax
 * 0000000069B819E1: pop     edi
 * 0000000069B819E2: mov     eax, esi
 * 0000000069B819E4: pop     esi
 * 0000000069B819E5: pop     ebp
 * 0000000069B819E6: retn    18h
 */
