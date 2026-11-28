/*
 * XREFs of ?_ShowNotesBackgroundWindow@NotesManager@@AAEJABUtagPOINT@@PAPAUHMONITOR__@@@Z @ 0x102F92BE
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EAGJUtagPOINT@@PAPAUHMONITOR__@@@Z @ 0x102E2D40 (-MoveIntoPenWorkspace@NotesManager@@EAGJUtagPOINT@@PAPAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AAEJABUtagPOINT@@PAPAUHMONITOR__@@@Z @ 0x102F58EF (-_InitializeNotesBackgroundWindow@NotesManager@@AAEJABUtagPOINT@@PAPAUHMONITOR__@@@Z.c)
 */

void *__thiscall NotesManager::_ShowNotesBackgroundWindow(NotesManager *this, const struct tagPOINT *a2, HMONITOR *a3)
{
  void *v4; // eax
  void *v5; // esi
  int v7; // ecx
  void *v8; // eax
  unsigned int v9; // [esp+0h] [ebp-8h]
  const char *v10; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  if ( *((_DWORD *)this + 26)
    || (v4 = NotesManager::_InitializeNotesBackgroundWindow(this, a2, a3), v5 = v4, (int)v4 >= 0) )
  {
    v7 = *((_DWORD *)this + 71);
    if ( v7 )
    {
      v8 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v7 + 12))(
                     *(_DWORD *)(*(_DWORD *)v7 + 12),
                     v7,
                     *((_DWORD *)this + 26),
                     0);
      if ( (int)v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v8,
          v9,
          v10,
          savedregs);
    }
    ShowWindow(*((HWND *)this + 26), 5);
    UpdateWindow(*((HWND *)this + 26));
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      4616,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v4,
      v9,
      v10,
      savedregs);
    return v5;
  }
}
