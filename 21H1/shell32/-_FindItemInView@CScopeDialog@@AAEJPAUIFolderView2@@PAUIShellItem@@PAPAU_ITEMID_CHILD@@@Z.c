/*
 * XREFs of ?_FindItemInView@CScopeDialog@@AAEJPAUIFolderView2@@PAUIShellItem@@PAPAU_ITEMID_CHILD@@@Z @ 0x69A573DF
 * Callers:
 *     ?_AddItemToBasket@CScopeDialog@@AAEJPAUIShellItem@@@Z @ 0x69A5647B (-_AddItemToBasket@CScopeDialog@@AAEJPAUIShellItem@@@Z.c)
 *     ?_ModifyExclusion@CScopeDialog@@AAEJW4PKA_FLAGS@@PAUIShellItem@@PAUIScopeItem@@@Z @ 0x69A58076 (-_ModifyExclusion@CScopeDialog@@AAEJW4PKA_FLAGS@@PAUIShellItem@@PAUIScopeItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CScopeDialog::_FindItemInView(
        CScopeDialog *this,
        struct IFolderView2 *a2,
        IUnknown *punk,
        struct _ITEMID_CHILD **a4)
{
  int v4; // edi
  HRESULT v5; // esi
  int i; // ebx
  int (__thiscall *v7)(_DWORD, _DWORD, LPVOID, LPVOID *); // ecx
  const struct _ITEMIDLIST_RELATIVE *v9; // [esp+0h] [ebp-34h]
  struct _ITEMIDLIST_ABSOLUTE **v10; // [esp+4h] [ebp-30h]
  LPVOID pv; // [esp+18h] [ebp-1Ch] BYREF
  LPCITEMIDLIST pidl1; // [esp+1Ch] [ebp-18h] BYREF
  LPITEMIDLIST ppidl; // [esp+20h] [ebp-14h] BYREF
  LPVOID v15; // [esp+24h] [ebp-10h] BYREF
  LPVOID v16; // [esp+28h] [ebp-Ch] BYREF
  int v17; // [esp+2Ch] [ebp-8h] BYREF

  v4 = 0;
  *a4 = 0;
  v5 = SHGetIDListFromObject(punk, &ppidl);
  if ( v5 >= 0 )
  {
    v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IFolderView2 *, UINT, int *), struct IFolderView2 *, int, int *))a2->lpVtbl->ItemCount)(
           a2->lpVtbl->ItemCount,
           a2,
           2,
           &v17);
    for ( i = 0; v5 >= 0 && !v4 && i < v17; ++i )
    {
      v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IFolderView2 *, int, LPITEMIDLIST *), struct IFolderView2 *, int, LPVOID *))a2->lpVtbl->Item)(
             a2->lpVtbl->Item,
             a2,
             i,
             &v16);
      if ( v5 >= 0 )
      {
        v7 = *(int (__thiscall **)(_DWORD, _DWORD, LPVOID, LPVOID *))(**((_DWORD **)this + 15) + 56);
        v5 = v7(v7, *((_DWORD *)this + 15), v16, &v15);
        if ( v5 >= 0 )
        {
          v5 = SHILCloneFirst((unsigned __int16 *)v16, (int *)&pv);
          if ( v5 >= 0 )
          {
            v5 = SHILCombine(
                   (const ITEMIDLIST *)pv,
                   (const ITEMIDLIST *)v15,
                   (const struct _ITEMIDLIST_ABSOLUTE *)&pidl1,
                   v9,
                   v10);
            if ( v5 >= 0 )
            {
              if ( ILIsEqual(pidl1, ppidl) )
              {
                v4 = 1;
                v5 = SHILCloneFirst((unsigned __int16 *)v16, (int *)a4);
              }
              CoTaskMemFree((LPVOID)pidl1);
            }
            CoTaskMemFree(pv);
          }
          CoTaskMemFree(v15);
        }
        CoTaskMemFree(v16);
      }
    }
    CoTaskMemFree(ppidl);
    if ( v5 >= 0 )
      return v4 != 0 ? 0 : -2147467259;
  }
  return v5;
}
