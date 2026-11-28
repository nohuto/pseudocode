/*
 * XREFs of ?_GetFolder@CShellFolderView@@AAEJXZ @ 0x6997730D
 * Callers:
 *     ?get_Application@CShellFolderView@@UAGJPAPAUIDispatch@@@Z @ 0x69977230 (-get_Application@CShellFolderView@@UAGJPAPAUIDispatch@@@Z.c)
 *     ?SelectedItems@CShellFolderView@@UAGJPAPAUFolderItems@@@Z @ 0x69CC6590 (-SelectedItems@CShellFolderView@@UAGJPAPAUFolderItems@@@Z.c)
 *     ?get_FocusedItem@CShellFolderView@@UAGJPAPAUFolderItem@@@Z @ 0x69CC66C0 (-get_FocusedItem@CShellFolderView@@UAGJPAPAUFolderItem@@@Z.c)
 *     ?get_Folder@CShellFolderView@@UAGJPAPAUFolder@@@Z @ 0x69CC6810 (-get_Folder@CShellFolderView@@UAGJPAPAUFolder@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?SetSite@CFolder@@UAGJPAUIUnknown@@@Z @ 0x69977420 (-SetSite@CFolder@@UAGJPAUIUnknown@@@Z.c)
 *     ?CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z @ 0x69977449 (-CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 */

int __usercall CShellFolderView::_GetFolder@<eax>(
        CShellFolderView *this@<ecx>,
        struct IShellFolder *a2@<ebx>,
        int a3@<esi>)
{
  _DWORD **v4; // ecx
  int SafeForScripting; // ebx
  char *v6; // esi
  struct IUnknown **v9; // [esp-4h] [ebp-18h]
  struct CFolder **v10; // [esp+0h] [ebp-14h]
  void *v11; // [esp+4h] [ebp-10h] BYREF
  IUnknown *punk; // [esp+8h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 14) )
    return 0;
  v4 = (_DWORD **)*((_DWORD *)this + 16);
  SafeForScripting = -2147467259;
  if ( v4
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v4)(
         **v4,
         v4,
         &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &v11) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, IUnknown **, int))(*(_DWORD *)v11 + 20))(
           *(_DWORD *)(*(_DWORD *)v11 + 20),
           v11,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &punk,
           a3) >= 0 )
    {
      if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
      {
        v6 = (char *)this + 56;
        SafeForScripting = CFolder_Create2(0, (CShellFolderView *)((char *)this + 56), a2, v10);
        if ( SafeForScripting >= 0 )
        {
          if ( *((_DWORD *)this + 4) )
            SafeForScripting = MakeSafeForScripting(v9);
          if ( SafeForScripting >= 0 )
          {
            CFolder::SetSite((CFolder *)(*(_DWORD *)v6 + 40), *((IUnknown **)this + 6));
            IUnknown_Set((IUnknown **)(*(_DWORD *)v6 + 76), *((IUnknown **)this + 15));
          }
        }
        CoTaskMemFree(ppidl);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  }
  return SafeForScripting;
}
