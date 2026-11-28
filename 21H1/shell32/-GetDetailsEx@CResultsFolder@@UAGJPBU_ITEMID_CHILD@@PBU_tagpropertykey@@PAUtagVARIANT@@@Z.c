/*
 * XREFs of ?GetDetailsEx@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69BB28D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x698AA8A6 (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69BB3A30 (-QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CResultsFolder::GetDetailsEx(
        ITEMIDLIST *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  LPITEMIDLIST v4; // eax
  bool v5; // zf
  int v6; // ecx
  const struct _HIDDENITEMID *v7; // eax
  HRESULT ItemFolderInterface; // edi
  LONG v9; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-228h]
  unsigned int v12; // [esp+0h] [ebp-228h]
  const struct _GUID *v13; // [esp+4h] [ebp-224h]
  unsigned int *v14; // [esp+4h] [ebp-224h]
  IUnknown *punk; // [esp+14h] [ebp-214h] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-210h] BYREF
  WCHAR pszBuf[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  v4 = this;
  v5 = a3->pid == 3;
  ppidl = this;
  if ( v5 )
  {
    if ( IsEqualGUID(v11, v13) )
    {
      v7 = ILFindHiddenIDOn(-1091633139, (const ITEMIDLIST *)a2, (const struct _ITEMIDLIST_RELATIVE *)a4, v6);
      ItemFolderInterface = 0;
      if ( v7 )
        v9 = *((_DWORD *)v7 + 4);
      else
        v9 = 0;
      a4->vt = 19;
      a4->lVal = v9;
      return ItemFolderInterface;
    }
    v4 = ppidl;
  }
  ItemFolderInterface = CResultsFolder::QueryItemFolderInterface(
                          (CResultsFolder *)((char *)&v4[5].mkid.cb + 1),
                          a2,
                          &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                          (void **)&punk);
  if ( ItemFolderInterface >= 0 )
  {
    ItemFolderInterface = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))punk->__vftable[5].Release)(
                            punk->__vftable[5].Release,
                            punk,
                            a2,
                            a3,
                            a4);
    if ( ItemFolderInterface < 0 && a3->pid == 8 )
    {
      if ( IsEqualGUID(v11, v13) )
      {
        ItemFolderInterface = SHGetIDListFromObject(punk, &ppidl);
        if ( ItemFolderInterface >= 0 )
        {
          ItemFolderInterface = SHGetNameAndFlagsW(0, ppidl, pszBuf, 0x104u, 0, v12, v14);
          if ( ItemFolderInterface >= 0 )
            ItemFolderInterface = InitVariantFromString(pszBuf, (int)a4);
          CoTaskMemFree(ppidl);
        }
      }
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  return ItemFolderInterface;
}
