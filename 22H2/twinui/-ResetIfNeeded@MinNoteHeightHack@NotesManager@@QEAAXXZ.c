/*
 * XREFs of ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x1802CEF18
 * Callers:
 *     ??1MinNoteHeightHack@NotesManager@@QEAA@XZ @ 0x1802C9528 (--1MinNoteHeightHack@NotesManager@@QEAA@XZ.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1802E7810 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x1802E9DA0 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1802EA25C (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 */

void __fastcall NotesManager::MinNoteHeightHack::ResetIfNeeded(const struct ViewInfo **this)
{
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 9) )
  {
    if ( *((_BYTE *)this + 8) )
    {
      updated = NotesManager::_UpdateViewMinimumSize(*this);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A3A,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)updated);
    }
  }
  *((_BYTE *)this + 9) = 1;
}
