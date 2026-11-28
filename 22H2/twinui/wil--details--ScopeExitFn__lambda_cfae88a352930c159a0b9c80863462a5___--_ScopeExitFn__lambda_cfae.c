/*
 * XREFs of wil::details::ScopeExitFn__lambda_cfae88a352930c159a0b9c80863462a5___::_ScopeExitFn__lambda_cfae88a352930c159a0b9c80863462a5___ @ 0x1800C80D4
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802CD740 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     _NotesManager::MoveOutOfPenWorkspace_::_1_::dtor$0 @ 0x1802CDB21 (_NotesManager--MoveOutOfPenWorkspace_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x1802E4D24 (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_cfae88a352930c159a0b9c80863462a5___::_ScopeExitFn__lambda_cfae88a352930c159a0b9c80863462a5___(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = NotesManager::_HideNotesBackgroundWindow(*(NotesManager **)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAC1,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
