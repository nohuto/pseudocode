/*
 * XREFs of ?OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z @ 0x69A55540
 * Callers:
 *     ?OnDoDefaultAccessibilityAction@CScopeDialog@@UAGJPAUIShellItem@@@Z @ 0x69A55900 (-OnDoDefaultAccessibilityAction@CScopeDialog@@UAGJPAUIShellItem@@@Z.c)
 *     ?OnItemClick@CScopeDialog@@UAGJPAUIShellItem@@KK@Z @ 0x69A55E00 (-OnItemClick@CScopeDialog@@UAGJPAUIShellItem@@KK@Z.c)
 *     ?_RemoveAll@CScopeDialog@@AAEJXZ @ 0x69A585A0 (-_RemoveAll@CScopeDialog@@AAEJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AAEJXZ @ 0x69A58944 (-_RemoveSelectedBasketItem@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?GetSearchOptionValue@@YGHK@Z @ 0x69A3FA87 (-GetSearchOptionValue@@YGHK@Z.c)
 *     ?IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z @ 0x69A4113D (-IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?_AddItemToBasket@CScopeDialog@@AAEJPAUIShellItem@@@Z @ 0x69A5647B (-_AddItemToBasket@CScopeDialog@@AAEJPAUIShellItem@@@Z.c)
 *     ?_ModifyExclusion@CScopeDialog@@AAEJW4PKA_FLAGS@@PAUIShellItem@@PAUIScopeItem@@@Z @ 0x69A58076 (-_ModifyExclusion@CScopeDialog@@AAEJW4PKA_FLAGS@@PAUIShellItem@@PAUIScopeItem@@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AAEJPAUIShellItem@@PAH@Z @ 0x69A5876E (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AAEJPAUIShellItem@@PAH@Z.c)
 *     ?_UpdateChildren@CScopeDialog@@AAEJPAUIShellItem@@H@Z @ 0x69A58EAE (-_UpdateChildren@CScopeDialog@@AAEJPAUIShellItem@@H@Z.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AAEJH@Z @ 0x69A58F7D (-_UpdateScopeEnumAndBasket@CScopeDialog@@AAEJH@Z.c)
 */

HRESULT __stdcall CScopeDialog::OnBeforeStateImageChange(CScopeDialog *this, struct IShellItem *StackCookie)
{
  int (__thiscall *v2)(_DWORD, _DWORD, struct IShellItem *, int *); // ecx
  HRESULT appended; // edi
  int v4; // esi
  int SearchOptionValue; // eax
  BOOL v6; // edx
  int v7; // ecx
  int (__thiscall *v8)(_DWORD, _DWORD, void *, LPITEMIDLIST *, int *); // ecx
  int v9; // eax
  int v10; // ecx
  int (__thiscall *v11)(_DWORD, _DWORD, void *, LPITEMIDLIST *, int *); // ecx
  int v12; // ecx
  int v13; // eax
  int v14; // ecx
  CScopeDialog *v15; // edx
  int (__thiscall *v16)(_DWORD, _DWORD, void *, _DWORD, int *); // ecx
  int (__thiscall *v17)(_DWORD, _DWORD, struct IShellItem *, int); // ecx
  struct ICompositionProcessor *v19; // [esp+38h] [ebp-30h]
  int *v20; // [esp+3Ch] [ebp-2Ch]
  BOOL v21; // [esp+4Ch] [ebp-1Ch]
  void *v22; // [esp+50h] [ebp-18h] BYREF
  LPITEMIDLIST ppidl; // [esp+54h] [ebp-14h] BYREF
  LPVOID ppv; // [esp+58h] [ebp-10h] BYREF
  int v25; // [esp+5Ch] [ebp-Ch] BYREF
  int v26; // [esp+60h] [ebp-8h] BYREF

  v2 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int *))(**((_DWORD **)this + 7) + 56);
  appended = v2(v2, *((_DWORD *)this + 7), StackCookie, &v26);
  if ( appended >= 0 && v26 > 0 )
  {
    v4 = dword_6987BE08[v26 + (*((_DWORD *)this + 10) & 4)];
    if ( v26 != v4 )
    {
      appended = CoCreateInstance(&CLSID_ScopeFactory, 0, 1u, &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
      if ( appended >= 0 )
      {
        SearchOptionValue = GetSearchOptionValue(3u);
        v25 = 0;
        v6 = SearchOptionValue != 0;
        v21 = v6;
        switch ( v4 )
        {
          case 1:
            v13 = CScopeDialog::_RemoveItemFromDataObjectsAndBasket(
                    (CScopeDialog *)((char *)this - 4),
                    StackCookie,
                    &v25);
            break;
          case 2:
            if ( IsAutoList((int)StackCookie, (struct IShellItem *)&ppidl, v19, v20) < 0
              || !ppidl
              || IsLibrary(StackCookie)
              || (*((_BYTE *)this + 40) & 2) != 0 )
            {
              appended = (*(int (__thiscall **)(_DWORD, LPVOID, struct IShellItem *, int, int, BOOL, GUID *, void **))(*(_DWORD *)ppv + 32))(
                           *(_DWORD *)(*(_DWORD *)ppv + 32),
                           ppv,
                           StackCookie,
                           1,
                           2,
                           v21,
                           &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                           &v22);
              if ( appended >= 0 )
              {
                v14 = *((_DWORD *)this + 16);
                v15 = (CScopeDialog *)((char *)this - 4);
                if ( v14 )
                {
                  appended = (*(int (__thiscall **)(_DWORD, int, char *, void *))(*(_DWORD *)v14 + 12))(
                               *(_DWORD *)(*(_DWORD *)v14 + 12),
                               v14,
                               (char *)this - 4,
                               v22);
                  v15 = (CScopeDialog *)((char *)this - 4);
                }
                if ( appended >= 0 )
                {
                  appended = CScopeDialog::_AddItemToBasket(v15, StackCookie);
                  if ( appended >= 0 )
                  {
                    v16 = *(int (__thiscall **)(_DWORD, _DWORD, void *, _DWORD, int *))(**((_DWORD **)this + 18) + 48);
                    appended = v16(v16, *((_DWORD *)this + 18), v22, 0, &v25);
                  }
                }
                goto LABEL_36;
              }
              goto LABEL_43;
            }
            appended = SHGetIDListFromObject((IUnknown *)StackCookie, &ppidl);
            if ( appended < 0 )
              goto LABEL_43;
            appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(
                         (HDPA *)this + 19,
                         ppidl,
                         v12);
            if ( appended < 0 )
            {
              CoTaskMemFree(ppidl);
              goto LABEL_39;
            }
            v13 = CScopeDialog::_AddItemToBasket((CScopeDialog *)((char *)this - 4), StackCookie);
            break;
          case 3:
            appended = (*(int (__thiscall **)(_DWORD, LPVOID, struct IShellItem *, int, int, BOOL, GUID *, void **))(*(_DWORD *)ppv + 32))(
                         *(_DWORD *)(*(_DWORD *)ppv + 32),
                         ppv,
                         StackCookie,
                         1,
                         2,
                         v6,
                         &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                         &v22);
            if ( appended >= 0 )
            {
              v10 = *((_DWORD *)this + 16);
              if ( v10 )
                appended = (*(int (__thiscall **)(_DWORD, int, char *, void *))(*(_DWORD *)v10 + 12))(
                             *(_DWORD *)(*(_DWORD *)v10 + 12),
                             v10,
                             (char *)this - 4,
                             v22);
              if ( appended < 0 )
                goto LABEL_36;
              v11 = *(int (__thiscall **)(_DWORD, _DWORD, void *, LPITEMIDLIST *, int *))(**((_DWORD **)this + 18) + 52);
              appended = v11(v11, *((_DWORD *)this + 18), v22, &ppidl, &v25);
              if ( appended )
                goto LABEL_36;
              v9 = CScopeDialog::_ModifyExclusion(
                     (CScopeDialog *)((char *)this - 4),
                     PKA_DELETE,
                     StackCookie,
                     (struct IScopeItem *)ppidl);
              goto LABEL_21;
            }
LABEL_43:
            (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
            return appended;
          case 4:
            appended = (*(int (__thiscall **)(_DWORD, LPVOID, struct IShellItem *, int, int, BOOL, GUID *, void **))(*(_DWORD *)ppv + 32))(
                         *(_DWORD *)(*(_DWORD *)ppv + 32),
                         ppv,
                         StackCookie,
                         2,
                         2,
                         v6,
                         &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                         &v22);
            if ( appended >= 0 )
            {
              v7 = *((_DWORD *)this + 16);
              if ( v7 )
                appended = (*(int (__thiscall **)(_DWORD, int, char *, void *))(*(_DWORD *)v7 + 12))(
                             *(_DWORD *)(*(_DWORD *)v7 + 12),
                             v7,
                             (char *)this - 4,
                             v22);
              if ( appended < 0 )
                goto LABEL_36;
              v8 = *(int (__thiscall **)(_DWORD, _DWORD, void *, LPITEMIDLIST *, int *))(**((_DWORD **)this + 18) + 48);
              appended = v8(v8, *((_DWORD *)this + 18), v22, &ppidl, &v25);
              if ( appended )
                goto LABEL_36;
              v9 = CScopeDialog::_ModifyExclusion(
                     (CScopeDialog *)((char *)this - 4),
                     PKA_APPEND,
                     StackCookie,
                     (struct IScopeItem *)ppidl);
LABEL_21:
              appended = v9;
              (*(void (__thiscall **)(_DWORD, LPITEMIDLIST))(*(_DWORD *)&ppidl->mkid.cb + 8))(
                *(_DWORD *)(*(_DWORD *)&ppidl->mkid.cb + 8),
                ppidl);
LABEL_36:
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
              goto LABEL_39;
            }
            goto LABEL_43;
          default:
LABEL_39:
            if ( appended >= 0 )
            {
              v17 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int))(**((_DWORD **)this + 7) + 60);
              appended = v17(v17, *((_DWORD *)this + 7), StackCookie, v4);
              if ( appended >= 0 )
              {
                appended = CScopeDialog::_UpdateChildren(
                             (CScopeDialog *)((char *)this - 4),
                             StackCookie,
                             *(_DWORD *)&_GUID_801cc45e_43ce_4774_b22d_f557f090d81c.Data4[4 * v4 + 4]);
                if ( appended >= 0 )
                  appended = CScopeDialog::_UpdateScopeEnumAndBasket((CScopeDialog *)((char *)this - 4), v25);
              }
            }
            goto LABEL_43;
        }
        appended = v13;
        goto LABEL_39;
      }
    }
  }
  return appended;
}
