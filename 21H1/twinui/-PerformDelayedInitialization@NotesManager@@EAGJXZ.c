/*
 * XREFs of ?PerformDelayedInitialization@NotesManager@@EAGJXZ @ 0x10107DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AAEJXZ @ 0x10107DE0 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?PerformDelayedInitialization@NotesManager@@EAGJXZ @ 0x10107DA0
 * Reason: Hex-Rays returned no pseudocode for 0x10107DA0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010107DA0: mov     edi, edi
 * 0000000010107DA2: push    ebp; char *
 * 0000000010107DA3: mov     ebp, esp
 * 0000000010107DA5: push    ecx; unsigned int
 * 0000000010107DA6: push    0; fWinIni
 * 0000000010107DA8: lea     eax, [ebp+pvParam]
 * 0000000010107DAB: push    eax; pvParam
 * 0000000010107DAC: push    0; uiParam
 * 0000000010107DAE: push    0AAh; uiAction
 * 0000000010107DB3: call    ds:__imp__SystemParametersInfoW@16; SystemParametersInfoW(x,x,x,x)
 * 0000000010107DB9: mov     ecx, [ebp+this]
 * 0000000010107DBC: test    eax, eax
 * 0000000010107DBE: jz      short loc_10107DCA
 * 0000000010107DC0: cmp     [ebp+pvParam], 0
 * 0000000010107DC4: setnz   al
 * 0000000010107DC7: mov     [ecx+60h], al
 * 0000000010107DCA: add     ecx, 0FFFFFFDCh; this
 * 0000000010107DCD: call    ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AAEJXZ; NotesManager::_ReLaunchApplicationIfPreviouslyOpen(void)
 * 0000000010107DD2: test    eax, eax
 * 0000000010107DD4: js      loc_101937F5
 * 0000000010107DDA: xor     eax, eax
 * 0000000010107DDC: leave
 * 0000000010107DDD: retn    4
 * 00000000101937F5: mov     ecx, [ebp+4]
 * 00000000101937F8: mov     edx, 0C5Eh
 * 00000000101937FD: push    eax; void *
 * 00000000101937FE: push    offset aShellTwinuiNot_0; "shell\\twinui\\notes\\notesmanager\\lib"...
 * 0000000010193803: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000010193808: jmp     loc_10107DDA
 */
