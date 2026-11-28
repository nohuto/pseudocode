/*
 * XREFs of ?IsFilteredSet@@YGHPAUIShellItem@@@Z @ 0x69903B94
 * Callers:
 *     ?SaveTopView@@YGJPAUIUnknown@@PAUIShellItem@@PBG@Z @ 0x69903B0D (-SaveTopView@@YGJPAUIUnknown@@PAUIShellItem@@PBG@Z.c)
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AAEJPAUIFolderView@@PAPAUIShellItem@@@Z @ 0x69AE3416 (-_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AAEJPAUIFolderView@@PAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetRootLibraryFromItem@8 @ 0x69903BCE (_GetRootLibraryFromItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

BOOL __thiscall IsFilteredSet(void *this)
{
  BOOL v2; // ebx
  size_t v4; // [esp-4h] [ebp-2Ch]
  IUnknown *ppunk; // [esp+Ch] [ebp-1Ch] BYREF
  void *v6; // [esp+10h] [ebp-18h] BYREF
  _BYTE Buf1[16]; // [esp+14h] [ebp-14h] BYREF

  v2 = 0;
  if ( GetRootLibraryFromItem(this, &ppunk) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)this + 12))(
           *(_DWORD *)(*(_DWORD *)this + 12),
           this,
           0,
           &BHID_SFObject,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &v6) >= 0 )
    {
      if ( (int)IUnknown_GetClassID(v6, Buf1) >= 0 )
      {
        LODWORD(v4) = 16;
        v2 = memcmp(Buf1, &CLSID_LibraryFolder, v4) != 0;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->Release)(ppunk->Release, ppunk);
  }
  return v2;
}
