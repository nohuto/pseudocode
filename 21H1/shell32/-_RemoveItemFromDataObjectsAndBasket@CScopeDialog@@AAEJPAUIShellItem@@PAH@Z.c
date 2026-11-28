/*
 * XREFs of ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AAEJPAUIShellItem@@PAH@Z @ 0x69A5876E
 * Callers:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z @ 0x69A55540 (-OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z.c)
 *     ?_RemoveAll@CScopeDialog@@AAEJXZ @ 0x69A585A0 (-_RemoveAll@CScopeDialog@@AAEJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AAEJXZ @ 0x69A58944 (-_RemoveSelectedBasketItem@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_Search@24 @ 0x698D2890 (_DPA_Search@24.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z @ 0x69A4113D (-IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x69A54E54 (BindCtx_CreateWithObjectParam_2.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 */

HRESULT __thiscall CScopeDialog::_RemoveItemFromDataObjectsAndBasket(CScopeDialog *this, ITEMIDLIST *punk, int *a3)
{
  HRESULT Related; // edi
  HDPA *v5; // ebx
  int v6; // eax
  PVOID v7; // eax
  int v8; // ecx
  struct ICompositionProcessor *v10; // [esp+0h] [ebp-24h]
  UINT v11; // [esp+0h] [ebp-24h]
  int *v12; // [esp+4h] [ebp-20h]
  LPVOID ppv; // [esp+10h] [ebp-14h] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-10h] BYREF
  void *v15; // [esp+18h] [ebp-Ch] BYREF
  void *v16; // [esp+1Ch] [ebp-8h] BYREF

  v16 = this;
  ppidl = punk;
  Related = IsAutoList((int)punk, (struct IShellItem *)&ppv, v10, v12);
  if ( Related >= 0 )
  {
    if ( !ppv || IsLibrary(punk) || (*((_BYTE *)this + 44) & 2) != 0 )
    {
      Related = CoCreateInstance(&CLSID_ScopeFactory, 0, 1u, &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
      if ( Related >= 0 )
      {
        Related = (*(int (__thiscall **)(_DWORD, LPVOID, LPITEMIDLIST, int, int, _DWORD, GUID *, void **))(*(_DWORD *)ppv + 32))(
                    *(_DWORD *)(*(_DWORD *)ppv + 32),
                    ppv,
                    ppidl,
                    1,
                    2,
                    0,
                    &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                    &v15);
        if ( Related >= 0 )
        {
          Related = (*(int (__thiscall **)(_DWORD, _DWORD, void *, _DWORD, int *))(**((_DWORD **)v16 + 19) + 52))(
                      *(_DWORD *)(**((_DWORD **)v16 + 19) + 52),
                      *((_DWORD *)v16 + 19),
                      v15,
                      0,
                      a3);
          if ( Related >= 0 )
            (*(void (__thiscall **)(_DWORD, _DWORD, LPITEMIDLIST))(**((_DWORD **)v16 + 15) + 20))(
              *(_DWORD *)(**((_DWORD **)v16 + 15) + 20),
              *((_DWORD *)v16 + 15),
              ppidl);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
        }
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
    else
    {
      Related = SHGetIDListFromObject((IUnknown *)punk, &ppidl);
      if ( Related >= 0 )
      {
        v5 = (HDPA *)v16;
        v6 = g_pfn_DPA_Search(*((HDPA *)v16 + 20), ppidl, 0, (PFNDACOMPARE)CompareIDListCallback, 0LL, v11);
        if ( v6 != -1 )
        {
          v7 = g_pfn_DPA_DeletePtr(v5[20], v6);
          CoTaskMemFree(v7);
          Related = BindCtx_CreateWithObjectParam_2((LPBC *)&v15);
          if ( Related >= 0 )
          {
            Related = GetRelatedItem<IIdentityName>(
                        punk,
                        (unsigned int)v15,
                        v8,
                        (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        &v16);
            if ( Related >= 0 )
            {
              (*(void (__thiscall **)(_DWORD, HDPA, void *))(*(_DWORD *)v5[15] + 20))(
                *(_DWORD *)(*(_DWORD *)v5[15] + 20),
                v5[15],
                v16);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
          }
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
  return Related;
}
