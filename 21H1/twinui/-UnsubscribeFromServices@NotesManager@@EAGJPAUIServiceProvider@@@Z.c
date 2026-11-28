/*
 * XREFs of ?UnsubscribeFromServices@NotesManager@@EAGJPAUIServiceProvider@@@Z @ 0x101089C0
 * Callers:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AAEJXZ @ 0x1010867B (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_UnRegisterForLayoutChanges@NotesManager@@AAEJXZ @ 0x10108A49 (-_UnRegisterForLayoutChanges@NotesManager@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_UnregisterForApplicationStateChanges@NotesManager@@AAEJXZ @ 0x102FB30E (-_UnregisterForApplicationStateChanges@NotesManager@@AAEJXZ.c)
 */

int __stdcall NotesManager::UnsubscribeFromServices(NotesManager *this, struct IServiceProvider *a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  void *v5; // eax
  void *v7; // eax
  void *v8; // eax
  void *v9; // eax
  void *v10; // eax
  unsigned int v11; // [esp+0h] [ebp-20h]
  const char *v12; // [esp+4h] [ebp-1Ch]
  int v13; // [esp+8h] [ebp-18h]
  void *retaddr; // [esp+24h] [ebp+4h]

  AcquireSRWLockShared((PSRWLOCK)this + 50);
  v2 = *((_DWORD *)this + 64);
  if ( v2 && *((_DWORD *)this + 28) )
  {
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 20))(
                   *(_DWORD *)(*(_DWORD *)v2 + 20),
                   v2,
                   *((_DWORD *)this + 28));
    if ( (int)v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v7,
        v11,
        v12,
        v13);
    *((_DWORD *)this + 28) = 0;
  }
  v3 = *((_DWORD *)this + 63);
  if ( v3 && *((_DWORD *)this + 29) )
  {
    v8 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 24))(
                   *(_DWORD *)(*(_DWORD *)v3 + 24),
                   v3,
                   *((_DWORD *)this + 29));
    if ( (int)v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v8,
        v11,
        v12,
        v13);
    *((_DWORD *)this + 29) = 0;
  }
  v4 = *((_DWORD *)this + 33);
  if ( v4 && *(_QWORD *)((char *)this + 140) )
  {
    v9 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v4 + 28))(
                   *(_DWORD *)(*(_DWORD *)v4 + 28),
                   v4,
                   *((_DWORD *)this + 35),
                   *((_DWORD *)this + 36));
    if ( (int)v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v9,
        v11,
        v12,
        v13);
    *((_DWORD *)this + 35) = 0;
    *((_DWORD *)this + 36) = 0;
  }
  v5 = (void *)NotesManager::_UnRegisterForLayoutChanges((NotesManager *)((char *)this - 36));
  if ( (int)v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v5,
      v11,
      v12,
      v13);
  if ( *((_BYTE *)this + 328) )
  {
    v10 = (void *)NotesManager::_UnregisterForApplicationStateChanges((NotesManager *)((char *)this - 36));
    if ( (int)v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v10,
        v11,
        v12,
        v13);
  }
  if ( this != (NotesManager *)-200 )
    ReleaseSRWLockShared((PSRWLOCK)this + 50);
  return 0;
}
