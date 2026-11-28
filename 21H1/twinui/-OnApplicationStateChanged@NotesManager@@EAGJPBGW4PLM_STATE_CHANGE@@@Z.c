/*
 * XREFs of ?OnApplicationStateChanged@NotesManager@@EAGJPBGW4PLM_STATE_CHANGE@@@Z @ 0x102E3AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x102E0C72 (_anonymous_namespace_--GetApplicationState.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CGJ_N@Z @ 0x102F7FE5 (-_SetShouldApplicationRestart@NotesManager@@CGJ_N@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnApplicationStateChanged@NotesManager@@EAGJPBGW4PLM_STATE_CHANGE@@@Z @ 0x102E3AC0
 * Reason: Hex-Rays returned no pseudocode for 0x102E3AC0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102E3AC0: mov     edi, edi
 * 00000000102E3AC2: push    ebp; int
 * 00000000102E3AC3: mov     ebp, esp
 * 00000000102E3AC5: push    ecx; char *
 * 00000000102E3AC6: cmp     [ebp+arg_8], 1
 * 00000000102E3ACA: jnz     short loc_102E3AEC
 * 00000000102E3ACC: mov     cl, 1
 * 00000000102E3ACE: call    ?_SetShouldApplicationRestart@NotesManager@@CGJ_N@Z; NotesManager::_SetShouldApplicationRestart(bool)
 * 00000000102E3AD3: test    eax, eax
 * 00000000102E3AD5: jns     short loc_102E3B3B
 * 00000000102E3AD7: mov     ecx, [ebp+4]
 * 00000000102E3ADA: mov     edx, 0D14h
 * 00000000102E3ADF: push    eax; void *
 * 00000000102E3AE0: push    offset aShellTwinuiNot_0; "shell\\twinui\\notes\\notesmanager\\lib"...
 * 00000000102E3AE5: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000102E3AEA: jmp     short loc_102E3B3B
 * 00000000102E3AEC: cmp     [ebp+arg_8], 8
 * 00000000102E3AF0: jnz     short loc_102E3B3B
 * 00000000102E3AF2: mov     ecx, [ebp+arg_4]
 * 00000000102E3AF5: lea     edx, [ebp+var_4]
 * 00000000102E3AF8: and     [ebp+var_4], 0
 * 00000000102E3AFC: push    esi; unsigned int
 * 00000000102E3AFD: call    _anonymous_namespace___GetApplicationState
 * 00000000102E3B02: mov     esi, offset aShellTwinuiNot_0; "shell\\twinui\\notes\\notesmanager\\lib"...
 * 00000000102E3B07: test    eax, eax
 * 00000000102E3B09: jns     short loc_102E3B1A
 * 00000000102E3B0B: mov     ecx, [ebp+4]
 * 00000000102E3B0E: mov     edx, 0D19h
 * 00000000102E3B13: push    eax; void *
 * 00000000102E3B14: push    esi; this
 * 00000000102E3B15: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000102E3B1A: cmp     [ebp+var_4], 5
 * 00000000102E3B1E: jnz     short loc_102E3B3A
 * 00000000102E3B20: xor     cl, cl
 * 00000000102E3B22: call    ?_SetShouldApplicationRestart@NotesManager@@CGJ_N@Z; NotesManager::_SetShouldApplicationRestart(bool)
 * 00000000102E3B27: test    eax, eax
 * 00000000102E3B29: jns     short loc_102E3B3A
 * 00000000102E3B2B: mov     ecx, [ebp+4]
 * 00000000102E3B2E: mov     edx, 0D1Eh
 * 00000000102E3B33: push    eax; void *
 * 00000000102E3B34: push    esi; this
 * 00000000102E3B35: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000102E3B3A: pop     esi
 * 00000000102E3B3B: xor     eax, eax
 * 00000000102E3B3D: leave
 * 00000000102E3B3E: retn    0Ch
 */
