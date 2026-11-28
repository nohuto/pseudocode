/*
 * XREFs of ?ViewEventsInvoke@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x102F05B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_OnNavigateToView@NotesManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F692D (-_OnNavigateToView@NotesManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@.c)
 *     ?_OnViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F69CE (-_OnViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 *     ?_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F6BFB (-_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 */

int __userpurge NotesManager::ViewEventsInvoke@<eax>(
        NotesManager *this@<ecx>,
        unsigned int a2@<esi>,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a3,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a4)
{
  void *v6; // eax
  void *v7; // esi
  const char *v9; // [esp+0h] [ebp-8h]
  int v10; // [esp+4h] [ebp-4h] BYREF
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( *((_BYTE *)this + 364) )
    return -2147467263;
  v6 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_DWORD *)a4 + 24))(
                 *(_DWORD *)(*(_DWORD *)a4 + 24),
                 a4,
                 &v10);
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    if ( v10 )
    {
      if ( v10 == 2 )
      {
        return NotesManager::_OnNavigateToView(this, a3);
      }
      else if ( v10 == 4 )
      {
        return NotesManager::_OnViewDestroyed(this, a3);
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return NotesManager::_OnViewCreated(this, a3);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      3373,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v6,
      a2,
      v9,
      v10);
    return (int)v7;
  }
}
