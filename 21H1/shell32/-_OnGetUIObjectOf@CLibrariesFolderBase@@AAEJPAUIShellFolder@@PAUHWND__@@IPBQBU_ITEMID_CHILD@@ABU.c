/*
 * XREFs of ?_OnGetUIObjectOf@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C418E4
 * Callers:
 *     ?GetUIObjectOf@CPublishedItemsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B49FD0 (-GetUIObjectOf@CPublishedItemsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?OnGetUIObjectOf@CLibrariesFolderBase@@UAGJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B4A580 (-OnGetUIObjectOf@CLibrariesFolderBase@@UAGJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateDataObject@24 @ 0x698B2F30 (_SHCreateDataObject@24.c)
 *     _AssocCreateForClasses@16 @ 0x698FD2D0 (_AssocCreateForClasses@16.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CLibrariesFolderBase::_OnGetUIObjectOf(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        UINT cidl,
        LPCITEMIDLIST *a5,
        const struct _GUID *riid,
        unsigned int *a7,
        void **a8)
{
  UINT v9; // ecx
  HRESULT v10; // eax
  HRESULT v11; // ebx
  const ITEMIDLIST *v12; // eax
  const struct _GUID *v15; // [esp+0h] [ebp-50h]
  const struct _GUID *v16; // [esp+0h] [ebp-50h]
  const struct _GUID *v17; // [esp+0h] [ebp-50h]
  const struct _GUID *v18; // [esp+4h] [ebp-4Ch]
  const struct _GUID *v19; // [esp+4h] [ebp-4Ch]
  const struct _GUID *v20; // [esp+4h] [ebp-4Ch]
  CLibrariesFolderBase *v21; // [esp+Ch] [ebp-44h]
  void *v22; // [esp+24h] [ebp-2Ch] BYREF
  DEFCONTEXTMENU rgClasses; // [esp+28h] [ebp-28h] BYREF

  v9 = cidl;
  v21 = this;
  if ( cidl )
  {
    if ( (*(int (__thiscall **)(CLibrariesFolderBase *, struct IShellFolder *, LPCITEMIDLIST))(*(_DWORD *)this + 84))(
           this,
           a2,
           *a5) )
    {
      if ( IsEqualGUID(v15, v18) )
      {
        rgClasses.hwnd = (HWND)10;
        rgClasses.psf = (IShellFolder *)10;
        rgClasses.pcmcb = 0;
        rgClasses.pidlFolder = (LPCITEMIDLIST)L"UserLibraryFolder";
        rgClasses.cidl = 0;
        rgClasses.apidl = (LPCITEMIDLIST *)L"LibraryFolder";
        rgClasses.punkAssociationInfo = (IUnknown *)8;
        rgClasses.cKeys = 0;
        rgClasses.aKeys = 0;
        v10 = AssocCreateForClasses((const ASSOCIATIONELEMENT *)&rgClasses, 3u, riid, a8);
LABEL_10:
        v11 = v10;
        goto LABEL_11;
      }
      if ( IsEqualGUID(v16, v19) )
      {
        if ( (*(int (__thiscall **)(CLibrariesFolderBase *, GUID *, void **))(*(_DWORD *)this + 44))(
               this,
               &_GUID_000214e6_0000_0000_c000_000000000046,
               &v22) >= 0 )
        {
          rgClasses.hwnd = a3;
          rgClasses.psf = (IShellFolder *)v22;
          rgClasses.cidl = cidl;
          rgClasses.apidl = a5;
          rgClasses.pcmcb = 0;
          rgClasses.pidlFolder = 0;
          memset(&rgClasses.punkAssociationInfo, 0, 12);
          v11 = SHCreateDefaultContextMenu(&rgClasses, riid, a8);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
LABEL_11:
          if ( v11 >= 0 )
            return v11;
          this = v21;
        }
      }
      else if ( IsEqualGUID(v17, v20) )
      {
        v12 = (const ITEMIDLIST *)(*(int (__thiscall **)(CLibrariesFolderBase *))(*(_DWORD *)this + 40))(this);
        v10 = SHCreateDataObject(v12, cidl, a5, 0, riid, a8);
        goto LABEL_10;
      }
    }
    v9 = cidl;
  }
  if ( a2 )
    return ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **), struct IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const struct _GUID *, unsigned int *, void **))a2->lpVtbl->GetUIObjectOf)(
             a2->lpVtbl->GetUIObjectOf,
             a2,
             a3,
             v9,
             a5,
             riid,
             a7,
             a8);
  else
    return (*(int (__thiscall **)(CLibrariesFolderBase *, HWND, UINT, LPCITEMIDLIST *, const struct _GUID *, unsigned int *, void **))(*(_DWORD *)this + 72))(
             this,
             a3,
             v9,
             a5,
             riid,
             a7,
             a8);
}
