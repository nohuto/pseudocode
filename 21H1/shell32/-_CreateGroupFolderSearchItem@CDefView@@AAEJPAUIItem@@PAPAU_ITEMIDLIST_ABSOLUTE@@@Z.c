/*
 * XREFs of ?_CreateGroupFolderSearchItem@CDefView@@AAEJPAUIItem@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A49BE0
 * Callers:
 *     ?OnGroupZoom@CDefView@@UAGJPAUIItem@@@Z @ 0x69A43410 (-OnGroupZoom@CDefView@@UAGJPAUIItem@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PropVariantToIDList@8 @ 0x698C4D89 (_PropVariantToIDList@8.c)
 *     _FindIDListbyFilterFlags@16 @ 0x698CB4A2 (_FindIDListbyFilterFlags@16.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ILAppendHiddenStringW@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@W4IDLHID@@PBG@Z @ 0x69A40AB4 (-ILAppendHiddenStringW@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@W4IDLHID@@PBG@Z.c)
 *     ?IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z @ 0x69A4113D (-IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AAEJPAUIShellItem@@U_GUID@@ABU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A49FA2 (-_CreateSearchOnAnyFolder@CDefView@@AAEJPAUIShellItem@@U_GUID@@ABU_tagpropertykey@@W4SCOPE_ITEM_.c)
 */

int __thiscall CDefView::_CreateGroupFolderSearchItem(
        IUnknown **this,
        struct IItem *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct _ITEMIDLIST_ABSOLUTE *v3; // eax
  int v4; // ecx
  int v5; // ecx
  IUnknown *v6; // esi
  ULONG (__cdecl *Release)(IUnknown *__hidden); // edi
  struct _ITEMIDLIST_RELATIVE **v8; // eax
  ITEMIDLIST *v10; // [esp-4h] [ebp-74h]
  struct ICompositionProcessor *v11; // [esp+0h] [ebp-70h]
  int *v12; // [esp+4h] [ebp-6Ch]
  int IDListbyFilterFlags; // [esp+18h] [ebp-58h]
  LPVOID pv; // [esp+1Ch] [ebp-54h] BYREF
  PROPVARIANT pvar; // [esp+20h] [ebp-50h] BYREF
  _BYTE v17[4]; // [esp+30h] [ebp-40h] BYREF
  GUID v18; // [esp+34h] [ebp-3Ch] BYREF
  void *v19; // [esp+44h] [ebp-2Ch] BYREF
  void *v20; // [esp+48h] [ebp-28h] BYREF
  IUnknown *ppunk; // [esp+4Ch] [ebp-24h] BYREF
  struct IShellItem v22; // [esp+50h] [ebp-20h] BYREF
  LPCITEMIDLIST pidl; // [esp+54h] [ebp-1Ch] BYREF
  void *ppv; // [esp+58h] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+5Ch] [ebp-14h] BYREF
  int v26; // [esp+6Ch] [ebp-4h]

  IDListbyFilterFlags = 0;
  *a3 = 0;
  memset(&pvar, 0, sizeof(pvar));
  v26 = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct IItem *, int, int *, PROPVARIANT *, _BYTE *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         1,
         PKEY_StartMenu_GroupItem,
         &pvar,
         v17) >= 0 )
  {
    pidl = 0;
    IDListbyFilterFlags = PropVariantToIDList(&pvar.vt, (LPITEMIDLIST *)&pidl);
    if ( IDListbyFilterFlags >= 0 )
    {
      ppv = 0;
      LOBYTE(v26) = 2;
      IDListbyFilterFlags = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( IDListbyFilterFlags >= 0 )
      {
        IDListbyFilterFlags = IsAutoList((int)ppv, &v22, v11, v12);
        if ( IDListbyFilterFlags >= 0 )
        {
          if ( v22.lpVtbl )
          {
            punk[0] = 0;
            LOBYTE(v26) = 3;
            if ( FindIDListbyFilterFlags(this[103], 0, punk) >= 0 )
              IUnknown_Set(this + 169, punk[0]);
            v3 = (struct _ITEMIDLIST_ABSOLUTE *)pidl;
            pidl = 0;
            *a3 = v3;
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
          }
          else
          {
            v22.lpVtbl = 0;
            LOBYTE(v26) = 4;
            IDListbyFilterFlags = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, struct IShellItem *))(*(_DWORD *)ppv + 12))(
                                    *(_DWORD *)(*(_DWORD *)ppv + 12),
                                    ppv,
                                    0,
                                    &BHID_SFObject,
                                    &_GUID_000214e6_0000_0000_c000_000000000046,
                                    &v22);
            if ( IDListbyFilterFlags >= 0 )
            {
              v19 = 0;
              LOBYTE(v26) = 5;
              v18 = FOLDERTYPEID_Generic;
              if ( (*(int (__thiscall **)(_DWORD, struct IShellItemVtbl *, GUID *, void **))v22.lpVtbl->QueryInterface)(
                     *(_DWORD *)v22.lpVtbl->QueryInterface,
                     v22.lpVtbl,
                     &_GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
                     &v19) >= 0 )
                (*(void (__thiscall **)(_DWORD, void *, GUID *))(*(_DWORD *)v19 + 12))(
                  *(_DWORD *)(*(_DWORD *)v19 + 12),
                  v19,
                  &v18);
              v4 = 0;
              while ( *(&FOLDERTYPEID_ControlPanelCategory.Data1 + v4) == *(&v18.Data1 + v4) )
              {
                if ( ++v4 == 4 )
                {
LABEL_19:
                  v20 = 0;
                  LOBYTE(v26) = 6;
                  IDListbyFilterFlags = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
                                          **(_DWORD **)ppv,
                                          ppv,
                                          &_GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                                          &v20);
                  if ( IDListbyFilterFlags >= 0 )
                  {
                    IDListbyFilterFlags = (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v20 + 20))(
                                            *(_DWORD *)(*(_DWORD *)v20 + 20),
                                            v20,
                                            &pv);
                    if ( IDListbyFilterFlags >= 0 )
                    {
                      ppunk = 0;
                      LOBYTE(v26) = 7;
                      IDListbyFilterFlags = FindIDListbyFilterFlags(this[103], 0, &ppunk);
                      if ( IDListbyFilterFlags >= 0 )
                      {
                        punk[0] = 0;
                        LOBYTE(v26) = 8;
                        v6 = ppunk;
                        Release = ppunk->__vftable[2].Release;
                        CoTaskMemFree(0);
                        IDListbyFilterFlags = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, IUnknown **))Release)(
                                                Release,
                                                v6,
                                                0,
                                                punk);
                        if ( IDListbyFilterFlags >= 0 )
                        {
                          v8 = ILAppendHiddenStringW((struct _ITEMIDLIST_RELATIVE **)pv, -1091633130, (WCHAR *)punk[0]);
                          pv = 0;
                          *a3 = (struct _ITEMIDLIST_ABSOLUTE *)v8;
                          IDListbyFilterFlags = v8 != 0 ? 0 : -2147024882;
                        }
                        LOBYTE(v26) = 9;
                        CoTaskMemFree(punk[0]);
                        LOBYTE(v26) = 7;
                      }
                      CoTaskMemFree(pv);
                      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppunk);
                    }
                  }
                  LOBYTE(v26) = 10;
                  if ( v20 )
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
                  goto LABEL_29;
                }
              }
              v5 = 0;
              while ( *(&FOLDERTYPEID_ControlPanelClassic.Data1 + v5) == *(&v18.Data1 + v5) )
              {
                if ( ++v5 == 4 )
                  goto LABEL_19;
              }
              IDListbyFilterFlags = CDefView::_CreateSearchOnAnyFolder(
                                      this,
                                      ppv,
                                      &PKEY_Null,
                                      2,
                                      a3,
                                      v18.Data1,
                                      *(_DWORD *)&v18.Data2,
                                      *(_DWORD *)v18.Data4,
                                      *(_DWORD *)&v18.Data4[4]);
LABEL_29:
              LOBYTE(v26) = 11;
              if ( v19 )
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
            }
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v22);
          }
        }
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
    }
    LOBYTE(v26) = 12;
    v10 = (ITEMIDLIST *)pidl;
    pidl = 0;
    CoTaskMemFree(v10);
  }
  PropVariantClear(&pvar);
  return IDListbyFilterFlags;
}
