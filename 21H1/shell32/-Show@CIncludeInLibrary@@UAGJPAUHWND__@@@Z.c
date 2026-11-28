/*
 * XREFs of ?Show@CIncludeInLibrary@@UAGJPAUHWND__@@@Z @ 0x69C9A560
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAUtagSIZE@@@Z @ 0x69A8F19B (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAUtagSIZE@@@Z.c)
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AAEJXZ @ 0x69C9AB60 (-_AddItemsToPopup@CIncludeInLibrary@@AAEJXZ.c)
 *     ?_CreateUsersLibraryFolderSet@@YGJPAUIUpdatableItemSetCallback@@PAPAUIUpdatableItemSet@@@Z @ 0x69C9AD26 (-_CreateUsersLibraryFolderSet@@YGJPAUIUpdatableItemSetCallback@@PAPAUIUpdatableItemSet@@@Z.c)
 *     ?_InsertCreateLibraryItem@CIncludeInLibrary@@AAEJXZ @ 0x69C9AE37 (-_InsertCreateLibraryItem@CIncludeInLibrary@@AAEJXZ.c)
 */

HRESULT __stdcall CIncludeInLibrary::Show(CIncludeInLibrary *this, HWND a2)
{
  HRESULT UsersLibraryFolderSet; // edi
  int *v3; // ebx
  int v4; // ecx
  CIncludeInLibrary *v5; // esi
  int v6; // ecx
  size_t v8; // [esp+20h] [ebp-294h]
  struct IUpdatableItemSetCallback *v9; // [esp+24h] [ebp-290h]
  struct IUpdatableItemSet **v10; // [esp+28h] [ebp-28Ch]
  int v11; // [esp+38h] [ebp-27Ch] BYREF
  int v12; // [esp+3Ch] [ebp-278h]
  _DWORD v13[15]; // [esp+40h] [ebp-274h] BYREF
  _DWORD v14[10]; // [esp+7Ch] [ebp-238h] BYREF
  WCHAR Buffer[262]; // [esp+A4h] [ebp-210h] BYREF

  *((_DWORD *)this + 2) = a2;
  UsersLibraryFolderSet = _CreateUsersLibraryFolderSet(v9, v10);
  if ( UsersLibraryFolderSet >= 0 )
  {
    v3 = (int *)((char *)this + 32);
    UsersLibraryFolderSet = CoCreateInstance(
                              &CLSID_ListViewPopup,
                              0,
                              3u,
                              &_GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
                              (LPVOID *)this + 8);
    if ( UsersLibraryFolderSet >= 0 )
    {
      v11 = 300;
      v12 = 400;
      SHLogicalToPhysicalDPI(0, &v11);
      v4 = *v3;
      v14[1] = 0;
      v14[2] = 1;
      v14[3] = 1;
      memset(&v14[4], 0, 20);
      v14[0] = 0;
      v14[9] = 8;
      UsersLibraryFolderSet = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD *, _DWORD, _DWORD, int, int, const wchar_t *, char *))(*(_DWORD *)v4 + 12))(
                                *(_DWORD *)(*(_DWORD *)v4 + 12),
                                v4,
                                *((_DWORD *)this + 2),
                                v14,
                                *((_DWORD *)this + 3),
                                *((_DWORD *)this + 6),
                                v11,
                                v12,
                                L"Include in Library",
                                (char *)this - 8);
      if ( UsersLibraryFolderSet >= 0 )
      {
        v5 = (CIncludeInLibrary *)((char *)this - 8);
        if ( CIncludeInLibrary::_AddItemsToPopup((CIncludeInLibrary *)((char *)this - 8)) == 1 )
        {
          LoadStringW(g_hinst, 0x8715u, Buffer, 260);
          LODWORD(v8) = 60;
          memset(v13, 0, v8);
          v6 = *v3;
          v13[5] = Buffer;
          v13[0] = 1;
          v5 = (CIncludeInLibrary *)((char *)this - 8);
          UsersLibraryFolderSet = (*(int (__thiscall **)(_DWORD, int, int, int, _DWORD *))(*(_DWORD *)v6 + 16))(
                                    *(_DWORD *)(*(_DWORD *)v6 + 16),
                                    v6,
                                    1,
                                    1,
                                    v13);
        }
        if ( UsersLibraryFolderSet >= 0 )
        {
          UsersLibraryFolderSet = CIncludeInLibrary::_InsertCreateLibraryItem(v5);
          if ( UsersLibraryFolderSet >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)*v3 + 64))(*(_DWORD *)(*(_DWORD *)*v3 + 64), *v3, 500);
            (*(void (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)*v3 + 60))(
              *(_DWORD *)(*(_DWORD *)*v3 + 60),
              *v3,
              1,
              -1);
            return UsersLibraryFolderSet;
          }
        }
        (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)*v3 + 76))(*(_DWORD *)(*(_DWORD *)*v3 + 76), *v3, 1);
      }
      SafeRelease<IBrowserProgressSessionProvider>(v3);
    }
  }
  return UsersLibraryFolderSet;
}
