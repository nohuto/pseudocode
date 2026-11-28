/*
 * XREFs of ?_DisplayNewScope@CScopeDialog@@AAEJXZ @ 0x69A56D08
 * Callers:
 *     ?_ApplyCurrentScope@CScopeDialog@@AAEJXZ @ 0x69A5681E (-_ApplyCurrentScope@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ClearControls@CScopeDialog@@AAEJXZ @ 0x69A5699E (-_ClearControls@CScopeDialog@@AAEJXZ.c)
 *     ?_FindTreeItem@CScopeDialog@@AAEJPAUIShellItem@@PAPAU2@@Z @ 0x69A57535 (-_FindTreeItem@CScopeDialog@@AAEJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?_MakeItemVisible@CScopeDialog@@AAEJPAUIShellItem@@0@Z @ 0x69A5801D (-_MakeItemVisible@CScopeDialog@@AAEJPAUIShellItem@@0@Z.c)
 *     ?_UpdateBasket@CScopeDialog@@AAEJXZ @ 0x69A58C6F (-_UpdateBasket@CScopeDialog@@AAEJXZ.c)
 *     ?_UpdateChildren@CScopeDialog@@AAEJPAUIShellItem@@H@Z @ 0x69A58EAE (-_UpdateChildren@CScopeDialog@@AAEJPAUIShellItem@@H@Z.c)
 */

int __thiscall CScopeDialog::_DisplayNewScope(CScopeDialog *this)
{
  int v2; // ecx
  int updated; // edi
  unsigned int v4; // esi
  struct IShellItem *i; // edx
  int (__thiscall *v6)(_DWORD, _DWORD, struct IShellItem *, int); // ecx
  int v7; // eax
  int *v8; // eax
  LPCITEMIDLIST *v9; // ecx
  UINT v10; // eax
  struct IShellItem **v11; // eax
  struct IShellItem *v12; // eax
  void (__thiscall *v13)(_DWORD, _DWORD, struct IShellItem *, int); // ecx
  int v15; // [esp+10h] [ebp-40h]
  unsigned int v16; // [esp+14h] [ebp-3Ch]
  int v17; // [esp+18h] [ebp-38h]
  struct IShellItem *v18; // [esp+1Ch] [ebp-34h] BYREF
  struct IShellItem *v19; // [esp+20h] [ebp-30h] BYREF
  struct IShellItem *v20; // [esp+24h] [ebp-2Ch] BYREF
  struct IShellItem *v21; // [esp+28h] [ebp-28h] BYREF
  IUnknown *punk; // [esp+2Ch] [ebp-24h] BYREF
  unsigned int v23; // [esp+30h] [ebp-20h] BYREF
  unsigned int v24; // [esp+34h] [ebp-1Ch] BYREF
  _BYTE v25[20]; // [esp+38h] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ScopePicker_Folders_Rendering_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  updated = CScopeDialog::_ClearControls(this);
  if ( updated >= 0 )
  {
    v2 = *((_DWORD *)this + 19);
    v4 = 0;
    v16 = 0;
    v17 = 0;
    if ( v2 )
    {
      updated = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, IUnknown **))(*(_DWORD *)v2 + 32))(
                  *(_DWORD *)(*(_DWORD *)v2 + 32),
                  v2,
                  0,
                  &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                  &punk);
      if ( updated < 0 )
        goto LABEL_47;
      IUnknown_Set((IUnknown **)this + 18, punk);
      updated = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int *))punk->__vftable[1].QueryInterface)(
                  punk->__vftable[1].QueryInterface,
                  punk,
                  &v24);
      for ( i = 0; ; i = (struct IShellItem *)((char *)&v18->lpVtbl + 1) )
      {
        v18 = i;
        if ( updated < 0
          || (unsigned int)i >= v24
          || ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IShellItem *, GUID *, struct IShellItem **))punk->__vftable[1].AddRef)(
               punk->__vftable[1].AddRef,
               punk,
               i,
               &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
               &v21) )
        {
          break;
        }
        updated = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem *, SICHINTF, int *), struct IShellItem *, GUID *, struct IShellItem **))v21->lpVtbl[1].Compare)(
                    v21->lpVtbl[1].Compare,
                    v21,
                    &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v20);
        if ( updated >= 0 )
        {
          updated = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem **), struct IShellItem *, unsigned int *))v21->lpVtbl->GetParent)(
                      v21->lpVtbl->GetParent,
                      v21,
                      &v23);
          if ( updated >= 0 )
          {
            v15 = 2 * (v23 != 1) + 2;
            v6 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int))(**((_DWORD **)this + 8) + 60);
            if ( v6(v6, *((_DWORD *)this + 8), v20, v15) >= 0 )
              updated = CScopeDialog::_UpdateChildren(
                          this,
                          v20,
                          *(_DWORD *)&_GUID_801cc45e_43ce_4774_b22d_f557f090d81c.Data4[4 * v15 + 4]);
            v7 = v17;
            if ( updated >= 0 && !v17 )
            {
              updated = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem **), struct IShellItem *, struct IShellItem **))v20->lpVtbl->GetParent)(
                          v20->lpVtbl->GetParent,
                          v20,
                          &v19);
              if ( updated >= 0 )
              {
                CScopeDialog::_MakeItemVisible(this, v20, v19);
                ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v19->lpVtbl->Release)(
                  v19->lpVtbl->Release,
                  v19);
              }
              v7 = 0;
            }
            v17 = v7 + 1;
          }
          ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v20->lpVtbl->Release)(
            v20->lpVtbl->Release,
            v20);
        }
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v21->lpVtbl->Release)(
          v21->lpVtbl->Release,
          v21);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      v4 = 0;
    }
    if ( updated >= 0 )
    {
      v8 = (int *)*((_DWORD *)this + 20);
      if ( v8 )
        v2 = *v8;
      else
        v2 = 0;
      if ( v2 )
      {
        v9 = (LPCITEMIDLIST *)v8[1];
        if ( v8 )
          v10 = *v8;
        else
          v10 = 0;
        updated = STORAGE_SHCreateShellItemArrayFromIDLists(v10, v9, (IShellItemArray **)&punk);
        if ( updated < 0 )
          goto LABEL_47;
        v11 = (struct IShellItem **)*((_DWORD *)this + 20);
        if ( v11 )
          v12 = *v11;
        else
          v12 = 0;
        v19 = v12;
        do
        {
          if ( v4 >= (unsigned int)v12 )
            break;
          updated = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, unsigned int, struct IShellItem **))punk->__vftable[2].Release)(
                      punk->__vftable[2].Release,
                      punk,
                      v16,
                      &v18);
          if ( updated >= 0 )
          {
            updated = CScopeDialog::_FindTreeItem(this, v18, &v21);
            if ( updated >= 0 )
            {
              v13 = *(void (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int))(**((_DWORD **)this + 8) + 60);
              v13(v13, *((_DWORD *)this + 8), v21, 2);
              if ( !v17 )
                CScopeDialog::_MakeItemVisible(this, v21, *((struct IShellItem **)this + 24));
              ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v21->lpVtbl->Release)(
                v21->lpVtbl->Release,
                v21);
              ++v17;
            }
            ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v18->lpVtbl->Release)(
              v18->lpVtbl->Release,
              v18);
          }
          v12 = v19;
          v4 = ++v16;
        }
        while ( updated >= 0 );
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      }
      if ( updated >= 0 )
        updated = CScopeDialog::_UpdateBasket(this);
    }
  }
LABEL_47:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ScopePicker_Folders_Rendering_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  return updated;
}
