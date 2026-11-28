/*
 * XREFs of ?GetRealIDL@@YGJPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z @ 0x69A5DD82
 * Callers:
 *     _SHGetRealIDL@12 @ 0x69A66C50 (_SHGetRealIDL@12.c)
 *     _SimpleToRealIDListWithContext@16 @ 0x69CBFEDA (_SimpleToRealIDListWithContext@16.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CE5740 (-_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69959F62 (-ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsFilePlaceholder@@YG_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A6205D (-_IsFilePlaceholder@@YG_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 */

HRESULT __userpurge GetRealIDL@<eax>(
        IShellFolder *a1@<edx>,
        int a2@<ecx>,
        ITEMIDLIST *pidl,
        struct IShellFolder *a4,
        const struct _ITEMID_CHILD *a5,
        struct _ITEMID_CHILD **a6)
{
  struct IShellFolder *v6; // ecx
  HRESULT v7; // edi
  int v8; // eax
  int *v9; // edx
  unsigned int v11; // [esp+0h] [ebp-230h]
  struct IShellFolder *v12; // [esp+0h] [ebp-230h]
  unsigned int *v13; // [esp+4h] [ebp-22Ch]
  const struct _ITEMID_CHILD *v14; // [esp+4h] [ebp-22Ch]
  struct IBindCtx v17; // [esp+18h] [ebp-218h] BYREF
  void *v18; // [esp+1Ch] [ebp-214h] BYREF
  WCHAR pszBuf[262]; // [esp+20h] [ebp-210h] BYREF

  a4->lpVtbl = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), IShellFolder *, GUID *, void **))a1->lpVtbl->QueryInterface)(
         a1->lpVtbl->QueryInterface,
         a1,
         &_GUID_6589b6d2_5f8d_4b9e_b7e0_23cdd9717d8c,
         &v18) >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, void *, int, ITEMIDLIST *, struct IShellFolder *))(*(_DWORD *)v18 + 12))(
           *(_DWORD *)(*(_DWORD *)v18 + 12),
           v18,
           a2,
           pidl,
           a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
    return v7;
  }
  if ( !pidl
    || !pidl->mkid.cb
    || (v17.__vftable = 0,
        _GetAttributesFromFolderAndIDList(pidl, a1, v6, (IShellFolder *)0x40000000, &v17, v11, v13),
        !v17.__vftable)
    && !_IsFilePlaceholder(v12, v14) )
  {
    v9 = (int *)a4;
    return SHILCloneFirst(&pidl->mkid.cb, v9);
  }
  v7 = DisplayNameOfW(
         (CControlPanelCategoryFolder *)a1,
         (const struct _ITEMID_CHILD *)pidl,
         (enum CPVIEW)32769,
         pszBuf,
         0x104u);
  if ( v7 >= 0 )
  {
    v8 = IShellFolder_ParseDisplayName(a1, 0, a2, pszBuf, 0, a4, 0);
    v7 = v8;
    if ( v8 == -2147467263 || v8 >= 0 && !ILIsChild((unsigned __int16 *)a4->lpVtbl) )
    {
      CoTaskMemFree(a4->lpVtbl);
      v9 = (int *)a4;
      return SHILCloneFirst(&pidl->mkid.cb, v9);
    }
  }
  return v7;
}
