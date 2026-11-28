/*
 * XREFs of ?GetRealItemFromResFolder@@YGJPAUIResultsFolderEx@@PAVCSaveLocationPropertyBag@@HPAKABU_GUID@@PAPAX@Z @ 0x69C9F6B9
 * Callers:
 *     ?FindItemInView@@YGJPAUIResultsFolderEx@@PAUIFolderView2@@PAVCSaveLocationPropertyBag@@PAUIShellItem@@PAPAU4@PAHPAK@Z @ 0x69C9F428 (-FindItemInView@@YGJPAUIResultsFolderEx@@PAUIFolderView2@@PAVCSaveLocationPropertyBag@@PAUIShell.c)
 *     ?IsIthItemInView@CManageLibraryLocationBase@@QAEHW4ITHITEM@@PAUIShellItem@@@Z @ 0x69C9F93E (-IsIthItemInView@CManageLibraryLocationBase@@QAEHW4ITHITEM@@PAUIShellItem@@@Z.c)
 *     ?_EnsureSaveLocation@CManageLibraryLocationBase@@IAEXW4SAVE_LOCATION_TYPE@@@Z @ 0x69CA08A2 (-_EnsureSaveLocation@CManageLibraryLocationBase@@IAEXW4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IAEJPAH0PAPAUIShellItemArray@@@Z @ 0x69CA0B49 (-_GetResultsFolderInfo@CManageLibraryLocationBase@@IAEJPAH0PAPAUIShellItemArray@@@Z.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IAEJPAHPAPAUIShellItem@@@Z @ 0x69CA0C7D (-_GetSelectedItem@CManageLibraryLocationBase@@IAEJPAHPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetRealItemFromResFolder@<eax>(
        int (__thiscall ***a1)(_DWORD, LPVOID, struct CSaveLocationPropertyBag *)@<edx>,
        void *a2@<ecx>,
        struct IResultsFolderEx *a3,
        struct CSaveLocationPropertyBag *a4,
        int a5,
        unsigned int *a6,
        const struct _GUID *a7,
        void **a8)
{
  int v9; // esi
  const struct _ITEMIDLIST_RELATIVE *v11; // [esp+0h] [ebp-24h]
  struct _ITEMIDLIST_ABSOLUTE **v12; // [esp+4h] [ebp-20h]
  LPCITEMIDLIST pidl; // [esp+10h] [ebp-14h] BYREF
  LPVOID v14; // [esp+14h] [ebp-10h] BYREF
  LPVOID pv; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v16; // [esp+1Ch] [ebp-8h] BYREF

  pv = a2;
  if ( a4 )
    *(_DWORD *)a4 = 0;
  *a6 = 0;
  v9 = (*(int (__thiscall **)(_DWORD, void *, struct IResultsFolderEx *, LPVOID *, unsigned int *))(*(_DWORD *)a2 + 48))(
         *(_DWORD *)(*(_DWORD *)a2 + 48),
         a2,
         a3,
         &v14,
         &v16);
  if ( v9 >= 0 )
  {
    v9 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, LPVOID *))(*(_DWORD *)pv + 52))(
           *(_DWORD *)(*(_DWORD *)pv + 52),
           pv,
           v16,
           &pv);
    if ( v9 >= 0 )
    {
      v9 = SHILCombine(
             (const ITEMIDLIST *)v14,
             (const ITEMIDLIST *)pv,
             (const struct _ITEMIDLIST_ABSOLUTE *)&pidl,
             v11,
             v12);
      if ( v9 >= 0 )
      {
        v9 = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a6);
        if ( v9 >= 0 && a1 && a4 )
          v9 = (**a1)(a1, v14, a4);
        CoTaskMemFree((LPVOID)pidl);
      }
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v14);
  }
  return v9;
}
