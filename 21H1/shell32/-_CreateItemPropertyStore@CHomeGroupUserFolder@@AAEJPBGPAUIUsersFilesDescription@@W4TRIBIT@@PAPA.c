/*
 * XREFs of ?_CreateItemPropertyStore@CHomeGroupUserFolder@@AAEJPBGPAUIUsersFilesDescription@@W4TRIBIT@@PAPAUIPropertyStore@@@Z @ 0x69C630AA
 * Callers:
 *     ?CreateItemFromData@CHomeGroupUserFolder@@QAEJPBGPAUIUsersFilesDescription@@W4TRIBIT@@PAPAU_ITEMID_CHILD@@@Z @ 0x69C61E83 (-CreateItemFromData@CHomeGroupUserFolder@@QAEJPBGPAUIUsersFilesDescription@@W4TRIBIT@@PAPAU_ITEM.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SetKnownObjectAsStream@CPropVariant@@QAEJPBQBU_GUID@@IPAUIUnknown@@@Z @ 0x69B69C5C (-SetKnownObjectAsStream@CPropVariant@@QAEJPBQBU_GUID@@IPAUIUnknown@@@Z.c)
 *     ?_EnsureCapabilities@CFolderWithCapabilitiesBase@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69B6A1E7 (-_EnsureCapabilities@CFolderWithCapabilitiesBase@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetHomeGroupComputerStatus@@YGJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B8A1FD (-GetHomeGroupComputerStatus@@YGJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 */

HRESULT __thiscall CHomeGroupUserFolder::_CreateItemPropertyStore(
        const ITEMIDLIST **this,
        LONG a2,
        void *a3,
        int a4,
        _DWORD *a5)
{
  HRESULT HomeGroupComputerStatus; // edi
  int v6; // esi
  int v7; // esi
  int v8; // esi
  int v9; // esi
  int v10; // eax
  int v11; // esi
  unsigned int v12; // ecx
  __int16 v14[4]; // [esp+10h] [ebp-50h] BYREF
  int v15; // [esp+18h] [ebp-48h]
  _DWORD *v16; // [esp+24h] [ebp-3Ch]
  const ITEMIDLIST **v17; // [esp+28h] [ebp-38h]
  int v18; // [esp+2Ch] [ebp-34h] BYREF
  PROPVARIANT pvar; // [esp+30h] [ebp-30h] BYREF
  LPVOID pv; // [esp+44h] [ebp-1Ch] BYREF
  struct IUnknown *v21; // [esp+48h] [ebp-18h] BYREF
  void *ppv; // [esp+4Ch] [ebp-14h] BYREF
  int v23; // [esp+5Ch] [ebp-4h]

  v17 = this;
  HomeGroupComputerStatus = -2147024809;
  v16 = a5;
  *a5 = 0;
  if ( a2 || a3 )
  {
    HomeGroupComputerStatus = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( HomeGroupComputerStatus >= 0 )
    {
      if ( a3 )
      {
        HomeGroupComputerStatus = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, LPVOID *, _DWORD, struct IUnknown **))(*(_DWORD *)a3 + 12))(
                                    *(_DWORD *)(*(_DWORD *)a3 + 12),
                                    a3,
                                    0,
                                    0,
                                    &pv,
                                    0,
                                    &v21);
        if ( HomeGroupComputerStatus >= 0 )
        {
          __o__wcsupr(v21);
          pvar.lVal = (LONG)v21;
          v6 = *(_DWORD *)ppv;
          pvar.vt = 31;
          HomeGroupComputerStatus = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(v6 + 24))(
                                      *(_DWORD *)(v6 + 24),
                                      ppv,
                                      &PKEY_ItemNameDisplay,
                                      &pvar);
          if ( HomeGroupComputerStatus < 0 )
            goto LABEL_14;
          pvar.lVal = (LONG)v21;
          v7 = *(_DWORD *)ppv;
          pvar.vt = 31;
          HomeGroupComputerStatus = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(v7 + 24))(
                                      *(_DWORD *)(v7 + 24),
                                      ppv,
                                      &PKEY_ItemNameDisplayWithoutExtension,
                                      &pvar);
          if ( HomeGroupComputerStatus < 0 )
            goto LABEL_14;
          pvar.lVal = (LONG)v21;
          v8 = *(_DWORD *)ppv;
          pvar.vt = 31;
          HomeGroupComputerStatus = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(v8 + 24))(
                                      *(_DWORD *)(v8 + 24),
                                      ppv,
                                      &PKEY_ParsingName,
                                      &pvar);
          if ( HomeGroupComputerStatus < 0 )
            goto LABEL_14;
          pvar.lVal = (LONG)pv;
          v9 = *(_DWORD *)ppv;
          pvar.vt = 31;
          HomeGroupComputerStatus = (*(int (__thiscall **)(_DWORD, void *, int *, PROPVARIANT *))(v9 + 24))(
                                      *(_DWORD *)(v9 + 24),
                                      ppv,
                                      dword_69896D0C,
                                      &pvar);
          if ( HomeGroupComputerStatus < 0 )
            goto LABEL_14;
          v10 = a4 == 1;
          if ( !a4 )
          {
            HomeGroupComputerStatus = GetHomeGroupComputerStatus(
                                        (CHomeGroupComputerStatusHelper *)v21,
                                        (enum HOMEGROUP_COMPUTER_STATE *)&v18);
            if ( HomeGroupComputerStatus < 0 )
            {
LABEL_14:
              CoTaskMemFree(pv);
              CoTaskMemFree(v21);
              goto LABEL_17;
            }
            v10 = v18 & 1;
          }
          pvar.lVal = ((v10 ^ 1) << 15) - 1341915136;
          pvar.vt = 19;
          HomeGroupComputerStatus = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)ppv + 24))(
                                      *(_DWORD *)(*(_DWORD *)ppv + 24),
                                      ppv,
                                      &PKEY_SFGAOFlags,
                                      &pvar);
          goto LABEL_14;
        }
      }
      else
      {
        pvar.vt = 31;
        pvar.lVal = a2;
        HomeGroupComputerStatus = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)ppv + 24))(
                                    *(_DWORD *)(*(_DWORD *)ppv + 24),
                                    ppv,
                                    &PKEY_ParsingName,
                                    &pvar);
        if ( HomeGroupComputerStatus >= 0 )
        {
          v14[0] = 19;
          v11 = *(_DWORD *)ppv;
          v15 = -1341915136;
          HomeGroupComputerStatus = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, __int16 *))(v11 + 24))(
                                      *(_DWORD *)(v11 + 24),
                                      ppv,
                                      &PKEY_SFGAOFlags,
                                      v14);
LABEL_17:
          if ( HomeGroupComputerStatus >= 0 )
          {
            if ( CFolderWithCapabilitiesBase::_EnsureCapabilities(
                   (CFolderWithCapabilitiesBase *)(v17 + 7),
                   v17[12],
                   (const struct _GUID *)(v17 + 7),
                   (void **)&v21) >= 0 )
            {
              HomeGroupComputerStatus = (**(int (__thiscall ***)(_DWORD, void *, GUID *, LPVOID *))ppv)(
                                          **(_DWORD **)ppv,
                                          ppv,
                                          &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                          &pv);
              if ( HomeGroupComputerStatus >= 0 )
              {
                pvar.vt = 0;
                v23 = 0;
                HomeGroupComputerStatus = CPropVariant::SetKnownObjectAsStream(
                                            (CPropVariant *)&pvar,
                                            (struct _GUID **)&off_6982A5EC,
                                            v12,
                                            v21);
                if ( HomeGroupComputerStatus >= 0 )
                  HomeGroupComputerStatus = (*(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *, PROPVARIANT *))(*(_DWORD *)pv + 16))(
                                              *(_DWORD *)(*(_DWORD *)pv + 16),
                                              pv,
                                              L"HomeGroupUserFolderCapabilities",
                                              &pvar);
                (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8), pv);
                v23 = -1;
                PropVariantClear(&pvar);
              }
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v21->Release)(
                v21->Release,
                v21);
            }
            if ( HomeGroupComputerStatus >= 0 )
              HomeGroupComputerStatus = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))ppv)(
                                          **(_DWORD **)ppv,
                                          ppv,
                                          &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                          v16);
          }
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return HomeGroupComputerStatus;
}
