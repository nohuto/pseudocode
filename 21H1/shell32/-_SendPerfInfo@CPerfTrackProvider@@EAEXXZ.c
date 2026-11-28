/*
 * XREFs of ?_SendPerfInfo@CPerfTrackProvider@@EAEXXZ @ 0x6995D210
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 */

/*
 * Hex-Rays decompilation failed for ?_SendPerfInfo@CPerfTrackProvider@@EAEXXZ @ 0x6995D210
 * Reason: Hex-Rays returned no pseudocode for 0x6995D210
 * Fallback: raw IDA disassembly follows.
 *
 * 000000006995D210: test    _Microsoft_Windows_Shell_CoreEnableBits, 4
 * 000000006995D217: push    esi; lParam
 * 000000006995D218: mov     esi, ecx
 * 000000006995D21A: jnz     loc_699FEA62
 * 000000006995D220: cmp     dword ptr [esi+40h], 0
 * 000000006995D224: mov     dword ptr [esi+38h], 1
 * 000000006995D22B: jnz     loc_699FEA74
 * 000000006995D231: mov     ecx, [esi+3Ch]
 * 000000006995D234: test    ecx, ecx
 * 000000006995D236: jz      short loc_6995D24B
 * 000000006995D238: mov     eax, [ecx]
 * 000000006995D23A: push    dword ptr [esi+48h]; unsigned int
 * 000000006995D23D: push    ecx; void *
 * 000000006995D23E: mov     esi, [eax+14h]
 * 000000006995D241: mov     ecx, esi
 * 000000006995D243: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 000000006995D249: call    esi
 * 000000006995D24B: pop     esi
 * 000000006995D24C: retn
 * 00000000699FEA62: push    dword ptr [esi+48h]
 * 00000000699FEA65: mov     edx, offset _Shell32_ExplorerBrowser_Ready_Info
 * 00000000699FEA6A: call    _McTemplateU0q_EtwEventWriteTransfer@12; McTemplateU0q_EtwEventWriteTransfer(x,x,x)
 * 00000000699FEA6F: jmp     loc_6995D220
 * 00000000699FEA74: push    0
 * 00000000699FEA76: push    0; wParam
 * 00000000699FEA78: push    dword ptr [esi+44h]; Msg
 * 00000000699FEA7B: push    dword ptr [esi+40h]; hWnd
 * 00000000699FEA7E: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 00000000699FEA84: jmp     loc_6995D231
 */
