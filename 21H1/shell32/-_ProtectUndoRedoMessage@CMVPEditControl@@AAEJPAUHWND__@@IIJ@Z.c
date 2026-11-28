/*
 * XREFs of ?_ProtectUndoRedoMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3DC8C
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD (-_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AAEJIJ@Z @ 0x69B3CBF5 (-_OnEditKeyDown@CMVPEditControl@@AAEJIJ@Z.c)
 * Callees:
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AAEJXZ @ 0x69B3E7EE (-_UpdateCurrentText@CMVPEditControl@@AAEJXZ.c)
 *     ?_UpdateSnapshots@CMVPEditControl@@AAEJXZ @ 0x69B3EA22 (-_UpdateSnapshots@CMVPEditControl@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?_ProtectUndoRedoMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3DC8C
 * Reason: Hex-Rays returned no pseudocode for 0x69B3DC8C
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B3DC8C: mov     edi, edi
 * 0000000069B3DC8E: push    ebp; lParam
 * 0000000069B3DC8F: mov     ebp, esp
 * 0000000069B3DC91: mov     edx, [ebp+arg_4]
 * 0000000069B3DC94: push    esi
 * 0000000069B3DC95: push    edi; wParam
 * 0000000069B3DC96: push    [ebp+uMsg]; uMsg
 * 0000000069B3DC99: mov     edi, ecx
 * 0000000069B3DC9B: mov     ecx, [ebp+arg_0]
 * 0000000069B3DC9E: push    [ebp+hWnd]; hWnd
 * 0000000069B3DCA1: or      byte ptr [edi+1D4h], 2
 * 0000000069B3DCA8: call    _DefSubclassProc@16; DefSubclassProc(x,x,x,x)
 * 0000000069B3DCAD: mov     ecx, edi; this
 * 0000000069B3DCAF: mov     esi, eax
 * 0000000069B3DCB1: call    ?_UpdateCurrentText@CMVPEditControl@@AAEJXZ; CMVPEditControl::_UpdateCurrentText(void)
 * 0000000069B3DCB6: mov     ecx, edi; this
 * 0000000069B3DCB8: call    ?_UpdateSnapshots@CMVPEditControl@@AAEJXZ; CMVPEditControl::_UpdateSnapshots(void)
 * 0000000069B3DCBD: mov     cl, [edi+1D4h]
 * 0000000069B3DCC3: mov     eax, esi
 * 0000000069B3DCC5: and     dword ptr [edi+19Ch], 0
 * 0000000069B3DCCC: and     cl, 0FDh
 * 0000000069B3DCCF: and     dword ptr [edi+198h], 0
 * 0000000069B3DCD6: or      cl, 1
 * 0000000069B3DCD9: mov     [edi+1D4h], cl
 * 0000000069B3DCDF: pop     edi
 * 0000000069B3DCE0: pop     esi
 * 0000000069B3DCE1: pop     ebp
 * 0000000069B3DCE2: retn    10h
 */
