/*
 * XREFs of ?_CreateUsersLibraryFolderSet@@YGJPAUIUpdatableItemSetCallback@@PAPAUIUpdatableItemSet@@@Z @ 0x69C9AD26
 * Callers:
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69C9A350 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?Show@CIncludeInLibrary@@UAGJPAUHWND__@@@Z @ 0x69C9A560 (-Show@CIncludeInLibrary@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall _CreateUsersLibraryFolderSet(int a1, _DWORD *a2)
{
  HRESULT v3; // edi
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-2Ch] BYREF
  void *ppv; // [esp+18h] [ebp-28h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v8; // [esp+1Ch] [ebp-24h] BYREF

  if ( a2 )
    *a2 = 0;
  v3 = SHCoCreateInstance(0, &CLSID_ShellFolderSet, 0, &_GUID_5c718a08_6ca1_4ae9_a9cc_7caf009f41b1, &ppv);
  if ( v3 >= 0 )
  {
    v3 = SHGetKnownFolderIDList(&FOLDERID_UsersLibraries, 0, 0, &ppidl);
    if ( v3 >= 0 )
    {
      memset(&v8, 0, sizeof(v8));
      SHGetSetSettings(&v8, 1u, 0);
      v3 = (*(int (__thiscall **)(_DWORD, void *, int, int, int, LPITEMIDLIST, _DWORD, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             ((*(_BYTE *)&v8 & 1) << 7) | 0x20,
             3,
             a1,
             ppidl,
             0,
             0,
             0);
      if ( v3 >= 0 && a2 )
        v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_5c718a08_6ca1_4ae9_a9cc_7caf009f41b1,
               a2);
      CoTaskMemFree(ppidl);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
