/*
 * XREFs of ?_SetItemDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69CA288C
 * Callers:
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69CA05F4 (-_ChangeDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FindItemInView@@YGJPAUIResultsFolderEx@@PAUIFolderView2@@PAVCSaveLocationPropertyBag@@PAUIShellItem@@PAPAU4@PAHPAK@Z @ 0x69C9F428 (-FindItemInView@@YGJPAUIResultsFolderEx@@PAUIFolderView2@@PAVCSaveLocationPropertyBag@@PAUIShell.c)
 */

int __thiscall CManageLibraryLocationBase::_SetItemDefaultSave(int this, struct IFolderView2 *a2, int a3, int a4)
{
  int ItemInView; // edi
  int v6; // ecx
  struct IShellItem *v7; // ecx
  int *v9; // [esp+0h] [ebp-1Ch]
  unsigned int *v10; // [esp+4h] [ebp-18h]
  void *v11; // [esp+8h] [ebp-14h] BYREF
  void *v12; // [esp+Ch] [ebp-10h] BYREF
  LPVOID pv; // [esp+10h] [ebp-Ch] BYREF
  struct IShellItem *v14; // [esp+14h] [ebp-8h] BYREF

  ItemInView = FindItemInView(
                 *(_DWORD *)(this + 320),
                 *(_DWORD *)(this + 316),
                 this != 0 ? (struct IResultsFolderEx *)(this + 12) : 0,
                 a2,
                 (struct CSaveLocationPropertyBag *)&v12,
                 0,
                 &v14,
                 v9,
                 v10);
  if ( !ItemInView )
  {
    ItemInView = GetParentAndChildIDListFromItem(
                   (_DWORD **)v12,
                   (int)&_GUID_000214e6_0000_0000_c000_000000000046,
                   &v11,
                   &pv);
    if ( ItemInView >= 0 )
    {
      v6 = 0;
      if ( a4 )
      {
        LOBYTE(v6) = a3 == 1;
        v7 = (struct IShellItem *)((unsigned int)v14 | (v6 + 1));
      }
      else
      {
        LOBYTE(v6) = a3 == 0;
        v7 = (struct IShellItem *)((unsigned int)v14 & (v6 + 1));
      }
      v14 = v7;
      ItemInView = (*(int (__thiscall **)(int, LPVOID, struct IShellItem *))(*(_DWORD *)(this + 12) + 4))(
                     this + 12,
                     pv,
                     v7);
      CoTaskMemFree(pv);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return ItemInView;
}
