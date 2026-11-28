/*
 * XREFs of ?SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShellItemArray@@3@Z @ 0x69CA4416
 * Callers:
 *     _CommitLibraryChanges@12 @ 0x69CA4969 (_CommitLibraryChanges@12.c)
 *     _SaveLibraryToItem@24 @ 0x69CA5B6F (_SaveLibraryToItem@24.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_SaveToStream@@YGJPAUIStream@@HPAUIUnknown@@@Z @ 0x698B03CC (-IUnknown_SaveToStream@@YGJPAUIStream@@HPAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?TagLibraryWithUserSID@@YGJPAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x69A93FB9 (-TagLibraryWithUserSID@@YGJPAUILibraryDescription@@W4TLWUSFLAGS@@@Z.c)
 *     ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AAEXH@Z @ 0x69CA45AD (-_ChangeNotifySuspendResume@CLibrarySaveOperation@@AAEXH@Z.c)
 *     ?_EnsureRealItems@CLibrarySaveOperation@@AAEJXZ @ 0x69CA4621 (-_EnsureRealItems@CLibrarySaveOperation@@AAEJXZ.c)
 *     ?_EnsureStream@CLibrarySaveOperation@@AAEJW4SLTIFLAGS@@@Z @ 0x69CA4663 (-_EnsureStream@CLibrarySaveOperation@@AAEJW4SLTIFLAGS@@@Z.c)
 *     _IsItemShared@4 @ 0x69CA518A (_IsItemShared@4.c)
 *     _ShareUnshareLibraryLocations@16 @ 0x69CA5D62 (_ShareUnshareLibraryLocations@16.c)
 */

int __userpurge CLibrarySaveOperation::SaveLibrary@<eax>(
        int a1@<ecx>,
        int a2@<ebx>,
        int a3,
        struct IStream *a4,
        int a5,
        int a6,
        int a7)
{
  int v8; // esi
  int *v9; // ebx
  struct IUnknown *v12; // [esp+0h] [ebp-8h]

  if ( *(_DWORD *)(a1 + 8) )
  {
    v8 = -2147418113;
  }
  else
  {
    TagLibraryWithUserSID((int)a4, 3);
    v8 = CLibrarySaveOperation::_EnsureRealItems((CLibrarySaveOperation *)a1);
    if ( v8 >= 0 )
    {
      CLibrarySaveOperation::_ChangeNotifySuspendResume((CLibrarySaveOperation *)a1, 1);
      v8 = CLibrarySaveOperation::_EnsureStream(a1, a5);
      if ( v8 >= 0 )
      {
        v9 = (int *)(a1 + 32);
        v8 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 32) + 24))(
               *(_DWORD *)(**(_DWORD **)(a1 + 32) + 24),
               *(_DWORD *)(a1 + 32),
               0,
               0);
        if ( v8 >= 0 )
        {
          v8 = IUnknown_SaveToStream(1, *v9, a4, a2, v12);
          if ( v8 >= 0 )
          {
            v8 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)*v9 + 32))(
                   *(_DWORD *)(*(_DWORD *)*v9 + 32),
                   *v9,
                   0);
            if ( v8 >= 0 )
            {
              v8 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 28) + 36))(
                     *(_DWORD *)(**(_DWORD **)(a1 + 28) + 36),
                     *(_DWORD *)(a1 + 28),
                     0);
              if ( v8 >= 0 )
              {
                SafeRelease<IFolderFilter>((int *)(a1 + 32));
                SafeRelease<IBrowserProgressSessionProvider>((int *)(a1 + 28));
                if ( (a5 & 4) == 0 )
                  SendNotificationsForLibraryItem(a5, *(_DWORD *)(a1 + 16));
              }
            }
          }
        }
      }
      CLibrarySaveOperation::_ChangeNotifySuspendResume((CLibrarySaveOperation *)a1, 0);
      if ( v8 >= 0 && IsItemShared(*(void **)(a1 + 16)) )
      {
        if ( a6 )
          ShareUnshareLibraryLocations(*(_DWORD *)(a1 + 16), a6);
        if ( a7 )
          ShareUnshareLibraryLocations(*(_DWORD *)(a1 + 16), a7);
      }
    }
  }
  *(_DWORD *)(a1 + 8) = v8 >= 0;
  return v8;
}
