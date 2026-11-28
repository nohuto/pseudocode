/*
 * XREFs of ?CancelMenu@CMenuAgent@@QAEXPBX@Z @ 0x69CE9277
 * Callers:
 *     ?Init@CMenuAgent@@QAEXPAXPAVCTrackPopupBar@@PAUIMenuPopup@@PAUHWND__@@3@Z @ 0x69CE92D4 (-Init@CMenuAgent@@QAEXPAXPAVCTrackPopupBar@@PAUIMenuPopup@@PAUHWND__@@3@Z.c)
 *     ?OnSelect@CTrackPopupBar@@UAGJK@Z @ 0x69CE9500 (-OnSelect@CTrackPopupBar@@UAGJK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CancelMenu@CMenuAgent@@QAEXPBX@Z @ 0x69CE9277
 * Reason: Hex-Rays returned no pseudocode for 0x69CE9277
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CE9277: mov     edi, edi
 * 0000000069CE9279: push    ebp; lParam
 * 0000000069CE927A: mov     ebp, esp
 * 0000000069CE927C: mov     eax, dword_69D47E60
 * 0000000069CE9281: cmp     eax, [ebp+arg_0]
 * 0000000069CE9284: jnz     short loc_69CE92D0
 * 0000000069CE9286: mov     eax, hWnd
 * 0000000069CE928B: test    eax, eax
 * 0000000069CE928D: jz      short loc_69CE92D0
 * 0000000069CE928F: push    0
 * 0000000069CE9291: push    0; wParam
 * 0000000069CE9293: push    1Fh; Msg
 * 0000000069CE9295: push    eax; hWnd
 * 0000000069CE9296: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000069CE929C: or      dword_69D47E64, 1
 * 0000000069CE92A3: mov     edx, dword_69D47E5C
 * 0000000069CE92A9: test    edx, edx
 * 0000000069CE92AB: jz      short loc_69CE92D0
 * 0000000069CE92AD: mov     ecx, dword_69D47E58
 * 0000000069CE92B3: push    esi
 * 0000000069CE92B4: mov     esi, [edx]
 * 0000000069CE92B6: push    0
 * 0000000069CE92B8: lea     eax, [ecx+4Ch]
 * 0000000069CE92BB: neg     ecx
 * 0000000069CE92BD: sbb     ecx, ecx
 * 0000000069CE92BF: and     ecx, eax
 * 0000000069CE92C1: push    ecx; unsigned int
 * 0000000069CE92C2: mov     ecx, [esi+28h]
 * 0000000069CE92C5: push    edx; void *
 * 0000000069CE92C6: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069CE92CC: call    dword ptr [esi+28h]
 * 0000000069CE92CF: pop     esi
 * 0000000069CE92D0: pop     ebp
 * 0000000069CE92D1: retn    4
 */
