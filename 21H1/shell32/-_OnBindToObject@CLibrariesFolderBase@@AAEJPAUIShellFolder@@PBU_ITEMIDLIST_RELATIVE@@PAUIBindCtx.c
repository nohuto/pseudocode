/*
 * XREFs of ?_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C4122E
 * Callers:
 *     ?BindToStorage@CPublishedItemsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B48CF0 (-BindToStorage@CPublishedItemsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@.c)
 *     ?OnBindToObject@CLibrariesFolderBase@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B4A520 (-OnBindToObject@CLibrariesFolderBase@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GU.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B4C660 (-v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B4D090 (-v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RE.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69959F62 (-ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateRelatedItemWithParent@16 @ 0x69AD0CE0 (_SHCreateRelatedItemWithParent@16.c)
 *     _BindCtx_GetMode@8 @ 0x69B6ADDC (_BindCtx_GetMode@8.c)
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69C41197 (-_GetTransferMediumItem@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@P.c)
 *     ?_WrapPropertyStore@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIUnknown@@KABU_GUID@@PAPAX@Z @ 0x69C41C3D (-_WrapPropertyStore@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIUnknown@@KA.c)
 *     _BindCtx_GetFileOperation@4 @ 0x69C41FDB (_BindCtx_GetFileOperation@4.c)
 */

int __thiscall CLibrariesFolderBase::_OnBindToObject(
        struct IShellFolder *this,
        struct IShellFolder *a2,
        uintptr_t a3,
        const struct _GUID *a4,
        struct IShellItem *a5)
{
  struct IShellFolder *v5; // esi
  int v6; // ecx
  HRESULT v7; // edi
  CLibrariesFolderBase *v8; // ecx
  HRESULT TransferMediumItem; // eax
  void *v10; // eax
  int v11; // edi
  int v12; // eax
  struct IShellFolder *v13; // edi
  struct IShellFolder *lpVtbl; // eax
  unsigned int Mode; // eax
  struct IShellFolder *v16; // ebx
  CLibrariesFolderBase *v17; // ecx
  unsigned int v18; // eax
  CLibrariesFolderBase *v19; // ecx
  const struct _GUID *v22; // [esp+28h] [ebp-48h]
  const struct _GUID *v23; // [esp+28h] [ebp-48h]
  const struct _GUID *v24; // [esp+28h] [ebp-48h]
  const struct _GUID *v25; // [esp+28h] [ebp-48h]
  const struct _GUID *v26; // [esp+28h] [ebp-48h]
  const struct _GUID *v27; // [esp+28h] [ebp-48h]
  const struct _GUID *v28; // [esp+28h] [ebp-48h]
  const struct _GUID *v29; // [esp+28h] [ebp-48h]
  const struct _GUID *v30; // [esp+28h] [ebp-48h]
  const struct _GUID *v31; // [esp+2Ch] [ebp-44h]
  const struct _GUID *v32; // [esp+2Ch] [ebp-44h]
  const struct _GUID *v33; // [esp+2Ch] [ebp-44h]
  const struct _GUID *v34; // [esp+2Ch] [ebp-44h]
  const struct _GUID *v35; // [esp+2Ch] [ebp-44h]
  const struct _GUID *v36; // [esp+2Ch] [ebp-44h]
  const struct _GUID *v37; // [esp+2Ch] [ebp-44h]
  const struct _GUID *v38; // [esp+2Ch] [ebp-44h]
  const struct _GUID *v39; // [esp+2Ch] [ebp-44h]
  struct IShellFolder *v40; // [esp+40h] [ebp-30h] BYREF
  LPVOID pv; // [esp+44h] [ebp-2Ch] BYREF
  struct IShellFolder *v42; // [esp+48h] [ebp-28h] BYREF
  unsigned int v43; // [esp+4Ch] [ebp-24h] BYREF
  int v44; // [esp+50h] [ebp-20h]
  unsigned int v45; // [esp+54h] [ebp-1Ch]
  unsigned int v46; // [esp+58h] [ebp-18h]
  unsigned int v47[4]; // [esp+5Ch] [ebp-14h] BYREF

  v5 = this;
  pv = a2;
  a5->lpVtbl = 0;
  v42 = this;
  if ( !ILIsChild((unsigned __int16 *)a3) )
  {
LABEL_42:
    if ( pv )
      return (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, const struct _GUID *, struct IShellItem *))(*(_DWORD *)pv + 20))(
               *(_DWORD *)(*(_DWORD *)pv + 20),
               pv,
               v6,
               HIDWORD(a3),
               a4,
               a5);
    else
      return ((int (__thiscall *)(struct IShellFolder *, int, _DWORD, const struct _GUID *, struct IShellItem *))v5->lpVtbl[1].EnumObjects)(
               v42,
               v6,
               HIDWORD(a3),
               a4,
               a5);
  }
  if ( !((int (__thiscall *)(struct IShellFolder *, LPVOID, int))v5->lpVtbl[1].CreateViewObject)(v42, pv, v6) )
  {
    v5 = v42;
    v6 = a3;
    goto LABEL_42;
  }
  if ( IsEqualGUID(v22, v31) || IsEqualGUID(v23, v32) )
    return -2147467259;
  if ( IsEqualGUID(v24, v33) || IsEqualGUID(v25, v34) || IsEqualGUID(v26, v35) )
  {
    if ( pv )
    {
      v7 = SHGetKnownFolderItem(
             &FOLDERID_Libraries,
             KF_FLAG_NO_ALIAS,
             0,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &pv);
      if ( v7 < 0 )
        return v7;
      v7 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, const GUID *, GUID *, struct IShellFolder **))(*(_DWORD *)pv + 12))(
             *(_DWORD *)(*(_DWORD *)pv + 12),
             pv,
             0,
             &BHID_SFObject,
             &_GUID_000214e6_0000_0000_c000_000000000046,
             &v40);
      if ( v7 >= 0 )
      {
        v7 = SHCreateRelatedItemWithParent(v40, (const ITEMIDLIST *)a3, a4, a5);
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), struct IShellFolder *))v40->lpVtbl->Release)(
          v40->lpVtbl->Release,
          v40);
      }
    }
    else
    {
      v7 = ((int (__thiscall *)(struct IShellFolder *, _DWORD, GUID *, LPVOID *, struct IShellFolder **))v42->lpVtbl->SetNameOf)(
             v42,
             a3,
             &_GUID_000214e6_0000_0000_c000_000000000046,
             &pv,
             &v40);
      if ( v7 < 0 )
        return v7;
      v7 = SHCreateRelatedItemWithParent((IShellFolder *)pv, (const ITEMIDLIST *)v40, a4, a5);
      CoTaskMemFree(v40);
    }
    v10 = pv;
    goto LABEL_37;
  }
  if ( IsEqualGUID(v27, v36) )
  {
    v7 = -2147467263;
    if ( BindCtx_GetFileOperation((void *)HIDWORD(a3)) != 3 )
    {
      v7 = ((int (__thiscall *)(struct IShellFolder *, GUID *, struct IShellFolder **))v42->lpVtbl->GetDisplayNameOf)(
             v42,
             &_GUID_000214e6_0000_0000_c000_000000000046,
             &v40);
      if ( v7 >= 0 )
      {
        TransferMediumItem = CLibrariesFolderBase::_GetTransferMediumItem(v8, v40, (const ITEMIDLIST *)a3, a4, a5);
LABEL_15:
        v7 = TransferMediumItem;
        v10 = v40;
LABEL_37:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
    }
  }
  else if ( IsEqualGUID(v28, v37) )
  {
    v7 = ((int (__thiscall *)(struct IShellFolder *, GUID *, struct IShellFolder **))v42->lpVtbl->GetDisplayNameOf)(
           v42,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &v40);
    if ( v7 >= 0 )
    {
      TransferMediumItem = SHCreateRelatedItemWithParent(v40, (const ITEMIDLIST *)a3, a4, a5);
      goto LABEL_15;
    }
  }
  else
  {
    v43 = 16;
    v44 = 0;
    v45 = 0;
    v46 = 0;
    v11 = HIDWORD(a3);
    if ( HIDWORD(a3) )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(*(_DWORD *)HIDWORD(a3) + 28))(
        *(_DWORD *)(*(_DWORD *)HIDWORD(a3) + 28),
        HIDWORD(a3),
        &v43);
      v47[0] = v43;
      v47[2] = v45;
      v47[3] = v46;
      v11 = HIDWORD(a3);
      v47[1] = v44 != 2 ? v44 : 0;
      (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(*(_DWORD *)HIDWORD(a3) + 24))(
        *(_DWORD *)(*(_DWORD *)HIDWORD(a3) + 24),
        HIDWORD(a3),
        v47);
    }
    if ( pv )
      v12 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int, const struct _GUID *, struct IShellItem *))(*(_DWORD *)pv + 20))(
              *(_DWORD *)(*(_DWORD *)pv + 20),
              pv,
              a3,
              v11,
              a4,
              a5);
    else
      v12 = ((int (__thiscall *)(struct IShellFolder *, _DWORD, int, const struct _GUID *, struct IShellItem *))v42->lpVtbl[1].EnumObjects)(
              v42,
              a3,
              v11,
              a4,
              a5);
    v7 = v12;
    if ( v12 >= 0 && (IsEqualGUID(v29, v38) || IsEqualGUID(v30, v39)) )
    {
      v13 = (struct IShellFolder *)pv;
      lpVtbl = (struct IShellFolder *)a5->lpVtbl;
      a5->lpVtbl = 0;
      v40 = lpVtbl;
      if ( v13 )
      {
        Mode = BindCtx_GetMode((void *)HIDWORD(a3));
        v16 = v40;
        v7 = CLibrariesFolderBase::_WrapPropertyStore(
               v17,
               v13,
               (const struct _ITEMID_CHILD *)a3,
               (struct IUnknown *)v40,
               Mode,
               a4,
               (void **)&a5->lpVtbl);
      }
      else
      {
        v7 = ((int (__thiscall *)(struct IShellFolder *, _DWORD, GUID *, struct IShellFolder **, LPVOID *))v42->lpVtbl->SetNameOf)(
               v42,
               a3,
               &_GUID_000214e6_0000_0000_c000_000000000046,
               &v42,
               &pv);
        if ( v7 < 0 )
        {
          v16 = v40;
        }
        else
        {
          v18 = BindCtx_GetMode((void *)HIDWORD(a3));
          v16 = v40;
          v7 = CLibrariesFolderBase::_WrapPropertyStore(
                 v19,
                 v42,
                 (const struct _ITEMID_CHILD *)pv,
                 (struct IUnknown *)v40,
                 v18,
                 a4,
                 (void **)&a5->lpVtbl);
          CoTaskMemFree(pv);
          ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), struct IShellFolder *))v42->lpVtbl->Release)(
            v42->lpVtbl->Release,
            v42);
        }
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), struct IShellFolder *))v16->lpVtbl->Release)(
        v16->lpVtbl->Release,
        v16);
    }
    if ( HIDWORD(a3) )
      (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(*(_DWORD *)HIDWORD(a3) + 24))(
        *(_DWORD *)(*(_DWORD *)HIDWORD(a3) + 24),
        HIDWORD(a3),
        &v43);
  }
  return v7;
}
