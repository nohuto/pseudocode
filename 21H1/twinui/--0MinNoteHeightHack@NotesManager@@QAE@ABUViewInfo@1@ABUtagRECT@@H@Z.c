/*
 * XREFs of ??0MinNoteHeightHack@NotesManager@@QAE@ABUViewInfo@1@ABUtagRECT@@H@Z @ 0x102DD68E
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AAEJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x102F809A (-_SetViewSizeAndPosition@NotesManager@@AAEJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZ.c)
 *     ?_TrySetSize@NotesManager@@AAEJABUViewInfo@1@ABUtagSIZE@@PAH@Z @ 0x102FAF62 (-_TrySetSize@NotesManager@@AAEJABUViewInfo@1@ABUtagSIZE@@PAH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GatherData@MinNoteHeightHack@NotesManager@@AAEJABUtagRECT@@H@Z @ 0x102E0B19 (-GatherData@MinNoteHeightHack@NotesManager@@AAEJABUtagRECT@@H@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ??0MinNoteHeightHack@NotesManager@@QAE@ABUViewInfo@1@ABUtagRECT@@H@Z @ 0x102DD68E
 * Reason: Hex-Rays returned no pseudocode for 0x102DD68E
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102DD68E: mov     edi, edi
 * 00000000102DD690: push    ebp; char *
 * 00000000102DD691: mov     ebp, esp
 * 00000000102DD693: mov     eax, [ebp+arg_0]
 * 00000000102DD696: push    esi; unsigned int
 * 00000000102DD697: push    [ebp+arg_8]; int
 * 00000000102DD69A: mov     esi, ecx
 * 00000000102DD69C: push    [ebp+arg_4]; struct tagRECT *
 * 00000000102DD69F: mov     [esi], eax
 * 00000000102DD6A1: mov     word ptr [esi+4], 0
 * 00000000102DD6A7: call    ?GatherData@MinNoteHeightHack@NotesManager@@AAEJABUtagRECT@@H@Z; NotesManager::MinNoteHeightHack::GatherData(tagRECT const &,int)
 * 00000000102DD6AC: test    eax, eax
 * 00000000102DD6AE: jns     short loc_102DD6C3
 * 00000000102DD6B0: mov     ecx, [ebp+4]
 * 00000000102DD6B3: mov     edx, 7C3h
 * 00000000102DD6B8: push    eax; void *
 * 00000000102DD6B9: push    offset aShellTwinuiNot_0; "shell\\twinui\\notes\\notesmanager\\lib"...
 * 00000000102DD6BE: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000102DD6C3: mov     eax, esi
 * 00000000102DD6C5: pop     esi
 * 00000000102DD6C6: pop     ebp
 * 00000000102DD6C7: retn    0Ch
 */
