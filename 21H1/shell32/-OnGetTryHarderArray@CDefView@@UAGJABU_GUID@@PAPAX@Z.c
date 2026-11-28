/*
 * XREFs of ?OnGetTryHarderArray@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AFC0
 * Callers:
 *     ?InvalidateTryHarder@CListViewHost@@UAGJXZ @ 0x69927560 (-InvalidateTryHarder@CListViewHost@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_GetViewFlags@CDefView@@AAE?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x6992B058 (-_GetViewFlags@CDefView@@AAE-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?HasFilter@CItemStoreFilter@@UAGJHPAH@Z @ 0x6992B0D0 (-HasFilter@CItemStoreFilter@@UAGJHPAH@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?HasWordWheel@@YGHPAUIShellItem@@@Z @ 0x69A40698 (-HasWordWheel@@YGHPAUIShellItem@@@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A47CAD (-_AddSubfolderTryHarderItem@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromFolder@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48C3D (-_AddTryHarderItemsFromFolder@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48D39 (-_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_FireTryHarderFlagsSQM@CDefView@@AAEXPAUIObjectCollection@@@Z @ 0x69A4BB55 (-_FireTryHarderFlagsSQM@CDefView@@AAEXPAUIObjectCollection@@@Z.c)
 *     _HasAnyFilter@4 @ 0x69CB508F (_HasAnyFilter@4.c)
 */

int __stdcall CDefView::OnGetTryHarderArray(CDefView *this, const struct _GUID *a2, void **a3)
{
  CDefView *v3; // ebx
  int Instance; // edi
  CItemStoreFilter *v5; // ecx
  int (*v6)(CItemStoreFilter *__hidden, int, int *); // eax
  int v7; // ecx
  CDefView *v9; // ecx
  const struct _GUID *v10; // [esp+0h] [ebp-30h]
  struct IShellItem *v11; // [esp+0h] [ebp-30h]
  void **v12; // [esp+4h] [ebp-2Ch]
  struct IObjectCollection *v13; // [esp+18h] [ebp-18h] BYREF
  _BYTE v14[16]; // [esp+1Ch] [ebp-14h] BYREF

  v3 = (CDefView *)((char *)this - 176);
  Instance = -2147467259;
  *a3 = 0;
  if ( (CDefView::_GetViewFlags((char *)this - 176) & 0x20) == 0 && (*((_DWORD *)this + 69) & 0x20000) == 0 )
  {
    if ( *((_DWORD *)this + 34) && HasAnyFilter(*((_DWORD *)this + 58)) )
      goto LABEL_9;
    v5 = (CItemStoreFilter *)*((_DWORD *)this + 102);
    v6 = *(int (**)(CItemStoreFilter *__hidden, int, int *))(*(_DWORD *)v5 + 12);
    if ( v6 == CItemStoreFilter::HasFilter )
      CItemStoreFilter::HasFilter(v5, 3, (int *)&v13);
    else
      ((void (__thiscall *)(int (*)(CItemStoreFilter *__hidden, int, int *), CItemStoreFilter *, int, struct IObjectCollection **))v6)(
        v6,
        v5,
        3,
        &v13);
    if ( v13 )
    {
LABEL_9:
      if ( Microsoft_Windows_Shell_CoreEnableBits < 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v7,
          (const EVENT_DESCRIPTOR *)ShellTraceId_TryHarder_Calculate_Scopes_Start,
          v7,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v14);
      Instance = CEnumerableObjectCollection::CreateInstance((int)&v13, v10, v12);
      if ( Instance >= 0 )
      {
        if ( HasWordWheel(v11) )
          Instance = CDefView::_AddTryHarderItemsFromView(v3, v13);
        if ( Instance >= 0 )
        {
          Instance = CDefView::_AddTryHarderItemsFromFolder(v3, v13);
          if ( Instance >= 0 )
          {
            Instance = CDefView::_AddSubfolderTryHarderItem(v3, v13);
            if ( Instance >= 0 )
            {
              CDefView::_FireTryHarderFlagsSQM(v9, v13);
              Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, const IID *const, void **), struct IObjectCollection *, const struct _GUID *, void **))v13->lpVtbl->QueryInterface)(
                           v13->lpVtbl->QueryInterface,
                           v13,
                           a2,
                           a3);
            }
          }
        }
        ((void (__thiscall *)(ULONG (__stdcall *)(IObjectCollection *), struct IObjectCollection *))v13->lpVtbl->Release)(
          v13->lpVtbl->Release,
          v13);
      }
    }
  }
  return Instance;
}
