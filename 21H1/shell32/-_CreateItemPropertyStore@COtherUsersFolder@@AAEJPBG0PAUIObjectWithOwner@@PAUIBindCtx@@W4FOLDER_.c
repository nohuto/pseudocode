/*
 * XREFs of ?_CreateItemPropertyStore@COtherUsersFolder@@AAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_MODE@@PAPAUIPropertyStore@@@Z @ 0x69B69EED
 * Callers:
 *     ?CreateItemFromData@COtherUsersFolder@@QAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B68848 (-CreateItemFromData@COtherUsersFolder@@QAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_M.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?QIInner@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJABU_GUID@@PAPAX@Z @ 0x69B4A707 (-QIInner@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJABU_GUID@@PAPAX@Z.c)
 *     ?SetKnownObjectAsStream@CPropVariant@@QAEJPBQBU_GUID@@IPAUIUnknown@@@Z @ 0x69B69C5C (-SetKnownObjectAsStream@CPropVariant@@QAEJPBQBU_GUID@@IPAUIUnknown@@@Z.c)
 *     ?_EnsureCapabilities@CFolderWithCapabilitiesBase@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69B6A1E7 (-_EnsureCapabilities@CFolderWithCapabilitiesBase@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_SetIconId@COtherUsersFolder@@AAEJPBGPAUIBindCtx@@PAUIPropertyStore@@@Z @ 0x69B6AACC (-_SetIconId@COtherUsersFolder@@AAEJPBGPAUIBindCtx@@PAUIPropertyStore@@@Z.c)
 *     ?IUnknown_GetOwnerDisplayName@@YGJPAUIUnknown@@PAPAG@Z @ 0x69B8B7A6 (-IUnknown_GetOwnerDisplayName@@YGJPAUIUnknown@@PAPAG@Z.c)
 */

HRESULT __thiscall COtherUsersFolder::_CreateItemPropertyStore(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IObjectWithOwner *a4,
        struct IBindCtx *a5,
        enum FOLDER_ENUM_MODE a6,
        struct IPropertyStore **a7)
{
  void *v7; // ebx
  const unsigned __int16 *v8; // esi
  HRESULT OwnerDisplayName; // edi
  COtherUsersFolder *v10; // ecx
  unsigned __int16 *v11; // esi
  unsigned int v12; // ecx
  struct IUnknown *v14; // [esp+0h] [ebp-4Ch]
  unsigned __int16 **v15; // [esp+4h] [ebp-48h]
  struct IBindCtx *v17; // [esp+1Ch] [ebp-30h] BYREF
  LPVOID pv; // [esp+20h] [ebp-2Ch] BYREF
  unsigned __int16 *v19; // [esp+24h] [ebp-28h] BYREF
  PROPVARIANT pvar; // [esp+28h] [ebp-24h] BYREF
  void *ppv[4]; // [esp+38h] [ebp-14h] BYREF
  int v22; // [esp+48h] [ebp-4h]

  v7 = 0;
  v8 = a2;
  v17 = a5;
  v19 = a2;
  ppv[0] = 0;
  *a7 = 0;
  v22 = 0;
  OwnerDisplayName = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
  if ( OwnerDisplayName >= 0 )
  {
    pv = 0;
    if ( a4 )
    {
      v7 = pv;
      OwnerDisplayName = IUnknown_GetOwnerDisplayName(v14, v15);
      if ( OwnerDisplayName < 0 )
      {
LABEL_22:
        CoTaskMemFree(v7);
        goto LABEL_23;
      }
      v8 = (const unsigned __int16 *)pv;
      v19 = (unsigned __int16 *)pv;
    }
    pvar.vt = 31;
    pvar.lVal = (LONG)v8;
    OwnerDisplayName = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)ppv[0] + 24))(
                         *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
                         ppv[0],
                         &PKEY_ItemNameDisplay,
                         &pvar);
    if ( OwnerDisplayName >= 0 )
    {
      pvar.vt = 31;
      pvar.lVal = (LONG)v19;
      OwnerDisplayName = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)ppv[0] + 24))(
                           *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
                           ppv[0],
                           &PKEY_ItemNameDisplayWithoutExtension,
                           &pvar);
      if ( OwnerDisplayName >= 0 )
      {
        pvar.vt = 31;
        pvar.lVal = (LONG)v19;
        OwnerDisplayName = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)ppv[0] + 24))(
                             *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
                             ppv[0],
                             &PKEY_ParsingName,
                             &pvar);
        if ( OwnerDisplayName >= 0 )
        {
          pvar.vt = 31;
          pvar.lVal = (LONG)L"HomeGroup";
          OwnerDisplayName = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)ppv[0] + 24))(
                               *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
                               ppv[0],
                               &PKEY_ItemType,
                               &pvar);
          if ( OwnerDisplayName >= 0 )
          {
            pvar.vt = 19;
            pvar.lVal = -1341915136;
            OwnerDisplayName = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)ppv[0] + 24))(
                                 *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
                                 ppv[0],
                                 &PKEY_SFGAOFlags,
                                 &pvar);
            if ( OwnerDisplayName >= 0 )
            {
              OwnerDisplayName = COtherUsersFolder::_SetIconId(v10, v19, v17, (struct IPropertyStore *)ppv[0]);
              if ( OwnerDisplayName >= 0 )
              {
                OwnerDisplayName = CPropertyStoreHelperBase<IPropertyStore>::QIInner(
                                     ppv,
                                     (unsigned int)&_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                     &v19);
                if ( OwnerDisplayName >= 0 )
                {
                  v11 = v19;
                  v17 = (struct IBindCtx *)v19;
                  if ( v19 )
                    (*(void (__thiscall **)(_DWORD, unsigned __int16 *))(*(_DWORD *)v19 + 4))(
                      *(_DWORD *)(*(_DWORD *)v19 + 4),
                      v19);
                  LOBYTE(v22) = 1;
                  pvar.vt = 19;
                  pvar.lVal = a6;
                  OwnerDisplayName = (*(int (__thiscall **)(_DWORD, unsigned __int16 *, const WCHAR *, PROPVARIANT *))(*(_DWORD *)v11 + 16))(
                                       *(_DWORD *)(*(_DWORD *)v11 + 16),
                                       v11,
                                       L"EnumMode",
                                       &pvar);
                  if ( OwnerDisplayName >= 0 )
                  {
                    if ( CFolderWithCapabilitiesBase::_EnsureCapabilities(
                           (CFolderWithCapabilitiesBase *)(this + 11),
                           this[17],
                           (const struct _GUID *)(this + 11),
                           &pv) >= 0 )
                    {
                      pvar.vt = 0;
                      LOBYTE(v22) = 2;
                      OwnerDisplayName = CPropVariant::SetKnownObjectAsStream(
                                           (CPropVariant *)&pvar,
                                           (struct _GUID **)&off_6982803C,
                                           v12,
                                           (struct IUnknown *)pv);
                      if ( OwnerDisplayName >= 0 )
                        OwnerDisplayName = (*(int (__thiscall **)(_DWORD, unsigned __int16 *, const wchar_t *, PROPVARIANT *))(*(_DWORD *)v11 + 16))(
                                             *(_DWORD *)(*(_DWORD *)v11 + 16),
                                             v11,
                                             L"HGCapabilities",
                                             &pvar);
                      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8), pv);
                      LOBYTE(v22) = 1;
                      PropVariantClear(&pvar);
                    }
                    if ( OwnerDisplayName >= 0 )
                      OwnerDisplayName = CPropertyStoreHelperBase<IPropertyStore>::QIInner(
                                           ppv,
                                           (unsigned int)&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                           a7);
                  }
                  (*(void (__thiscall **)(_DWORD, unsigned __int16 *))(*(_DWORD *)v19 + 8))(
                    *(_DWORD *)(*(_DWORD *)v19 + 8),
                    v19);
                  LOBYTE(v22) = 3;
                  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v17);
                  LOBYTE(v22) = 0;
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_22;
  }
LABEL_23:
  v22 = 4;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(ppv);
  return OwnerDisplayName;
}
