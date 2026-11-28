/*
 * XREFs of ?_AddItemToView@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z @ 0x69CA035B
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z @ 0x69CA0F24 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA2424 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FindItemInView@@YGJPAUIResultsFolderEx@@PAUIFolderView2@@PAVCSaveLocationPropertyBag@@PAUIShellItem@@PAPAU4@PAHPAK@Z @ 0x69C9F428 (-FindItemInView@@YGJPAUIResultsFolderEx@@PAUIFolderView2@@PAVCSaveLocationPropertyBag@@PAUIShell.c)
 */

int __thiscall CManageLibraryLocationBase::_AddItemToView(CManageLibraryLocationBase *this, struct IFolderView2 *a2)
{
  int v3; // ebx
  int ItemInView; // eax
  int v5; // edi
  int *v7; // [esp+0h] [ebp-24h]
  int *v8; // [esp+0h] [ebp-24h]
  unsigned int *v9; // [esp+4h] [ebp-20h]
  unsigned int *v10; // [esp+4h] [ebp-20h]
  struct IResultsFolderEx *v12; // [esp+10h] [ebp-14h]
  void *v13; // [esp+18h] [ebp-Ch] BYREF
  void *v14; // [esp+1Ch] [ebp-8h] BYREF

  v3 = 0;
  v12 = this != 0 ? (CManageLibraryLocationBase *)((char *)this + 12) : 0;
  ItemInView = FindItemInView(
                 *((_DWORD *)this + 80),
                 *((_DWORD *)this + 79),
                 v12,
                 a2,
                 (struct CSaveLocationPropertyBag *)&v13,
                 0,
                 0,
                 v7,
                 v9);
  v5 = ItemInView;
  if ( ItemInView )
  {
    if ( ItemInView == 1 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, _DWORD, struct IFolderView2 *))(**((_DWORD **)this + 79) + 12))(
             *(_DWORD *)(**((_DWORD **)this + 79) + 12),
             *((_DWORD *)this + 79),
             a2);
      if ( v5 < 0 )
        return v5;
      if ( FindItemInView(
             *((_DWORD *)this + 80),
             *((_DWORD *)this + 79),
             v12,
             a2,
             (struct CSaveLocationPropertyBag *)&v14,
             0,
             0,
             v8,
             v10) )
      {
        v5 = -2147467259;
      }
      else
      {
        v5 = (*(int (__thiscall **)(CManageLibraryLocationBase *, void *))(*(_DWORD *)this + 52))(this, v14);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
      }
    }
    if ( v5 >= 0 )
      return v3;
    return v5;
  }
  v3 = 1;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  return v3;
}
