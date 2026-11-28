/*
 * XREFs of ?_OnEditIMEMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3CBA1
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD (-_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z.c)
 * Callees:
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     ?_HideMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3C02C (-_HideMCComplete@CMVPEditControl@@AAEJXZ.c)
 *     ?_HidePromptText@CMVPEditControl@@AAEXXZ @ 0x69B3C0A9 (-_HidePromptText@CMVPEditControl@@AAEXXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?_OnEditIMEMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3CBA1
 * Reason: Hex-Rays returned no pseudocode for 0x69B3CBA1
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B3CBA1: mov     edi, edi
 * 0000000069B3CBA3: push    ebp; wParam
 * 0000000069B3CBA4: mov     ebp, esp
 * 0000000069B3CBA6: cmp     [ebp+arg_4], 10Dh
 * 0000000069B3CBAD: jz      short loc_69B3CBDB
 * 0000000069B3CBAF: cmp     [ebp+arg_4], 282h
 * 0000000069B3CBB6: jnz     short loc_69B3CBE0
 * 0000000069B3CBB8: cmp     [ebp+hWnd], 5
 * 0000000069B3CBBC: jnz     short loc_69B3CBCC
 * 0000000069B3CBBE: or      byte ptr [ecx+1D4h], 20h
 * 0000000069B3CBC5: call    ?_HideMCComplete@CMVPEditControl@@AAEJXZ; CMVPEditControl::_HideMCComplete(void)
 * 0000000069B3CBCA: jmp     short loc_69B3CBE0
 * 0000000069B3CBCC: cmp     [ebp+hWnd], 4
 * 0000000069B3CBD0: jnz     short loc_69B3CBE0
 * 0000000069B3CBD2: and     byte ptr [ecx+1D4h], 0DFh
 * 0000000069B3CBD9: jmp     short loc_69B3CBE0
 * 0000000069B3CBDB: call    ?_HidePromptText@CMVPEditControl@@AAEXXZ; CMVPEditControl::_HidePromptText(void)
 * 0000000069B3CBE0: push    [ebp+uMsg]; uMsg
 * 0000000069B3CBE3: mov     edx, [ebp+arg_4]
 * 0000000069B3CBE6: push    [ebp+hWnd]; hWnd
 * 0000000069B3CBE9: mov     ecx, [ebp+arg_0]
 * 0000000069B3CBEC: call    _DefSubclassProc@16; DefSubclassProc(x,x,x,x)
 * 0000000069B3CBF1: pop     ebp
 * 0000000069B3CBF2: retn    10h
 */
