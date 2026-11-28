/*
 * XREFs of ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AAEJXZ @ 0x1010867B
 * Callers:
 *     ?RuntimeClassInitialize@NotesManager@@QAEJXZ @ 0x101085E9 (-RuntimeClassInitialize@NotesManager@@QAEJXZ.c)
 *     ?OnPackageUpdatedEvent@NotesManager@@AAEXXZ @ 0x101452F0 (-OnPackageUpdatedEvent@NotesManager@@AAEXXZ.c)
 *     ?CheckAreStickyNotesUsingNewApis@NotesManager@@EAGJPAH@Z @ 0x102E0850 (-CheckAreStickyNotesUsingNewApis@NotesManager@@EAGJPAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_SubscribeToServicesInner@NotesManager@@AAEJPAUIServiceProvider@@@Z @ 0x10108741 (-_SubscribeToServicesInner@NotesManager@@AAEJPAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@NotesManager@@EAGJPAUIServiceProvider@@@Z @ 0x101089C0 (-UnsubscribeFromServices@NotesManager@@EAGJPAUIServiceProvider@@@Z.c)
 *     _anonymous_namespace_::WillStickyNotesBeUsingNewApis @ 0x10108A6D (_anonymous_namespace_--WillStickyNotesBeUsingNewApis.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall NotesManager::_UpdateWillStickyNotesBeUsingNewApis(NotesManager *this)
{
  char v2; // bl
  struct IServiceProvider *v3; // eax
  void *v4; // esi
  int v6; // edx
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  struct IServiceProvider *v10; // [esp+14h] [ebp-10h]
  int retaddr; // [esp+28h] [ebp+4h]

  v2 = anonymous_namespace_::WillStickyNotesBeUsingNewApis();
  if ( *((_BYTE *)this + 364) == v2 )
    return 0;
  AcquireSRWLockShared((PSRWLOCK)this + 59);
  v3 = (struct IServiceProvider *)*((_DWORD *)this + 60);
  v10 = v3;
  if ( this != (NotesManager *)-236 )
  {
    ReleaseSRWLockShared((PSRWLOCK)this + 59);
    v3 = v10;
  }
  v4 = (void *)NotesManager::UnsubscribeFromServices((NotesManager *)((char *)this + 36), v3);
  if ( (int)v4 < 0 )
  {
    v6 = 2245;
  }
  else
  {
    *((_BYTE *)this + 364) = v2;
    v4 = (void *)NotesManager::_SubscribeToServicesInner(this, v10);
    if ( (int)v4 >= 0 )
      return 0;
    v6 = 2249;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v4,
    v7,
    v8,
    v9);
  return v4;
}
