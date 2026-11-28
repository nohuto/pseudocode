/*
 * XREFs of ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QAEXXZ @ 0x102E4566
 * Callers:
 *     ??1MinNoteHeightHack@NotesManager@@QAE@XZ @ 0x102DE7EB (--1MinNoteHeightHack@NotesManager@@QAE@XZ.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AAEJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x102F809A (-_SetViewSizeAndPosition@NotesManager@@AAEJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZ.c)
 *     ?_TrySetSize@NotesManager@@AAEJABUViewInfo@1@ABUtagSIZE@@PAH@Z @ 0x102FAF62 (-_TrySetSize@NotesManager@@AAEJABUViewInfo@1@ABUtagSIZE@@PAH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CGJABUViewInfo@1@@Z @ 0x102FB40B (-_UpdateViewMinimumSize@NotesManager@@CGJABUViewInfo@1@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QAEXXZ @ 0x102E4566
 * Reason: Hex-Rays returned no pseudocode for 0x102E4566
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102E4566: mov     edi, edi
 * 00000000102E4568: push    ebp; char *
 * 00000000102E4569: mov     ebp, esp
 * 00000000102E456B: push    esi; unsigned int
 * 00000000102E456C: mov     esi, ecx
 * 00000000102E456E: cmp     byte ptr [esi+5], 0
 * 00000000102E4572: jnz     short loc_102E4598
 * 00000000102E4574: cmp     byte ptr [esi+4], 0
 * 00000000102E4578: jz      short loc_102E4598
 * 00000000102E457A: mov     ecx, [esi]
 * 00000000102E457C: call    ?_UpdateViewMinimumSize@NotesManager@@CGJABUViewInfo@1@@Z; NotesManager::_UpdateViewMinimumSize(NotesManager::ViewInfo const &)
 * 00000000102E4581: test    eax, eax
 * 00000000102E4583: jns     short loc_102E4598
 * 00000000102E4585: mov     ecx, [ebp+4]
 * 00000000102E4588: mov     edx, 1A30h
 * 00000000102E458D: push    eax; void *
 * 00000000102E458E: push    offset aShellTwinuiNot_0; "shell\\twinui\\notes\\notesmanager\\lib"...
 * 00000000102E4593: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000102E4598: mov     byte ptr [esi+5], 1
 * 00000000102E459C: pop     esi
 * 00000000102E459D: pop     ebp
 * 00000000102E459E: retn
 */
