/*
 * XREFs of ?OnMessage@CProperTreeHost@@EAE_NIIJPAJ@Z @ 0x698CA6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SetColors@CProperTreeHost@@AAEXXZ @ 0x698C1459 (-_SetColors@CProperTreeHost@@AAEXXZ.c)
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AAEXXZ @ 0x698CA791 (-_RefreshCompColorSetting@CProperTreeHost@@AAEXXZ.c)
 *     ?_GetViewItem@CProperTreeHost@@AAEJABU_GUID@@PAPAX@Z @ 0x698D9AC7 (-_GetViewItem@CProperTreeHost@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_ExpandItemInTree@CProperTreeHost@@AAEJPAUIShellItem@@K@Z @ 0x698F7C1D (-_ExpandItemInTree@CProperTreeHost@@AAEJPAUIShellItem@@K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall CProperTreeHost::OnMessage(
        IUnknown **this,
        unsigned int a2,
        unsigned int a3,
        struct IShellItem *a4,
        struct _GUID *a5)
{
  struct IShellItem *v5; // esi
  char v6; // bl
  HWND v9; // eax
  void *v10; // [esp+10h] [ebp-Ch] BYREF
  struct IShellItem *v11; // [esp+14h] [ebp-8h] BYREF

  v5 = a4;
  v6 = 0;
  v11 = a4;
  if ( *((_BYTE *)this + 260) )
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, a2, a3, v5, (int *)a5);
  if ( a2 == 2 )
  {
    IUnknown_SetSite(this[64], 0);
  }
  else
  {
    if ( a2 != 21 && a2 != 26 )
    {
      if ( a2 == 78 )
      {
        if ( a4[2].lpVtbl == (struct IShellItemVtbl *)-7 )
          DirectUI::HWNDHost::SetKeyFocus((DirectUI::HWNDHost *)this);
      }
      else
      {
        if ( a2 == 273 )
        {
          if ( (_WORD)a3 != 0xA026 )
            return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, a2, a3, v5, (int *)a5);
          if ( CProperTreeHost::_GetViewItem((CProperTreeHost *)this, a5, (void **)&v11) >= 0 )
          {
            CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, v11, 3u);
            ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v11->lpVtbl->Release)(
              v11->lpVtbl->Release,
              v11);
          }
          return 1;
        }
        if ( a2 != 785 )
        {
          if ( a2 == 794 )
          {
            if ( this[64] )
            {
              CProperTreeHost::_SetColors((CProperTreeHost *)this);
              v9 = (HWND)this[62];
              if ( v9 )
                RedrawWindow(v9, 0, 0, 0x85u);
            }
          }
          return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, a2, a3, v5, (int *)a5);
        }
      }
    }
    if ( !this[64] )
      return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, a2, a3, v5, (int *)a5);
    CProperTreeHost::_RefreshCompColorSetting((CProperTreeHost *)this);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))this[64]->QueryInterface)(
           this[64]->QueryInterface,
           this[64],
           &_GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
           &v10) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, IUnknown *, unsigned int, unsigned int, struct IShellItem *, struct _GUID *))(*(_DWORD *)v10 + 12))(
        *(_DWORD *)(*(_DWORD *)v10 + 12),
        v10,
        this[62],
        a2,
        a3,
        v11,
        a5);
      v6 = 1;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    if ( a2 == 26 )
      CProperTreeHost::_SetColors((CProperTreeHost *)this);
    v5 = v11;
  }
  if ( !v6 )
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, a2, a3, v5, (int *)a5);
  return v6;
}
