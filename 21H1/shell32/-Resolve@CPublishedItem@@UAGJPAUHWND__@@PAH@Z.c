/*
 * XREFs of ?Resolve@CPublishedItem@@UAGJPAUHWND__@@PAH@Z @ 0x69C4E600
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CreateItemFromLink@12 @ 0x69A86483 (_CreateItemFromLink@12.c)
 *     ?GetAttributesFromItem@@YGKPAUIShellItem@@K@Z @ 0x69A987C4 (-GetAttributesFromItem@@YGKPAUIShellItem@@K@Z.c)
 *     ?MapLocalToNetworkItem@@YGJPAUIShellItem@@W4MAPLNITEM@@PAPAU1@@Z @ 0x69B8C240 (-MapLocalToNetworkItem@@YGJPAUIShellItem@@W4MAPLNITEM@@PAPAU1@@Z.c)
 *     ?_EnsureItem@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69C4F3C6 (-_EnsureItem@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69C4F4FC (-_EnsureLinkDeserialized@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_SerializeLink@CPublishedItem@@AAEJPAUIShellLinkW@@@Z @ 0x69C50412 (-_SerializeLink@CPublishedItem@@AAEJPAUIShellLinkW@@@Z.c)
 *     ?_SetItem@CPublishedItem@@AAEJPAUIShellItem@@@Z @ 0x69C50471 (-_SetItem@CPublishedItem@@AAEJPAUIShellItem@@@Z.c)
 */

HRESULT __stdcall CPublishedItem::Resolve(CPublishedItem *this, HWND a2, int *a3)
{
  int v3; // ebx
  HRESULT Related; // edi
  int v5; // ecx
  CPublishedItem *v6; // esi
  void *v8; // [esp+10h] [ebp-20h] BYREF
  void *ppv; // [esp+14h] [ebp-1Ch] BYREF
  void *v10; // [esp+18h] [ebp-18h] BYREF
  void *v11; // [esp+1Ch] [ebp-14h] BYREF
  CPublishedItem *v12; // [esp+20h] [ebp-10h] BYREF
  struct IShellItem *v13; // [esp+24h] [ebp-Ch] BYREF
  struct IShellLinkW *v14; // [esp+28h] [ebp-8h] BYREF

  v3 = 0;
  v12 = (CPublishedItem *)((char *)this - 4);
  if ( CPublishedItem::_EnsureLinkDeserialized(
         (CPublishedItem *)((char *)this - 4),
         &_GUID_000214f9_0000_0000_c000_000000000046,
         (void **)&v14) < 0 )
  {
    Related = CPublishedItem::_EnsureItem(
                (CPublishedItem *)((char *)this - 4),
                &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&v12);
    if ( Related >= 0 )
      Related = GetAttributesFromItem((int)v12, 0x1000000) != 0 ? 0 : -2147467259;
  }
  else
  {
    Related = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellLinkW *, HWND, DWORD), struct IShellLinkW *, HWND, int))v14->lpVtbl->Resolve)(
                v14->lpVtbl->Resolve,
                v14,
                a2,
                a2 != 0 ? 0 : 2049);
    if ( Related == 1 )
      Related = -2147467259;
    if ( Related >= 0 )
    {
      Related = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellLinkW *, const IID *const, void **), struct IShellLinkW *, GUID *, void **))v14->lpVtbl->QueryInterface)(
                  v14->lpVtbl->QueryInterface,
                  v14,
                  &_GUID_00000109_0000_0000_c000_000000000046,
                  &v8);
      if ( Related >= 0 )
      {
        if ( !(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 16))(*(_DWORD *)(*(_DWORD *)v8 + 16), v8) )
        {
          v3 = 1;
          Related = CreateItemFromLink(v14, &ppv);
          if ( Related >= 0 )
          {
            Related = GetRelatedItem<IIdentityName>(
                        (_DWORD **)ppv,
                        0,
                        v5,
                        (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        &v10);
            if ( Related >= 0 )
            {
              Related = MapLocalToNetworkItem(v10, (void **)&v13);
              if ( Related >= 0 )
              {
                Related = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellLinkW *, const IID *const, void **), struct IShellLinkW *, GUID *, void **))v14->lpVtbl->QueryInterface)(
                            v14->lpVtbl->QueryInterface,
                            v14,
                            &_GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd,
                            &v11);
                if ( Related >= 0 )
                {
                  Related = (*(int (__thiscall **)(_DWORD, void *, struct IShellItem *))(*(_DWORD *)v11 + 12))(
                              *(_DWORD *)(*(_DWORD *)v11 + 12),
                              v11,
                              v13);
                  if ( Related >= 0 )
                  {
                    v6 = v12;
                    Related = CPublishedItem::_SerializeLink(v12, v14);
                    if ( Related >= 0 )
                      Related = CPublishedItem::_SetItem(v6, v13);
                  }
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
                }
                ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v13->lpVtbl->Release)(
                  v13->lpVtbl->Release,
                  v13);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellLinkW *), struct IShellLinkW *))v14->lpVtbl->Release)(
      v14->lpVtbl->Release,
      v14);
  }
  if ( a3 )
    *a3 = v3;
  return Related;
}
