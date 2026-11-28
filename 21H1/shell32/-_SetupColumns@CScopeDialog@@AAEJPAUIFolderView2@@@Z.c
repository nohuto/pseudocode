/*
 * XREFs of ?_SetupColumns@CScopeDialog@@AAEJPAUIFolderView2@@@Z @ 0x69A58AEB
 * Callers:
 *     ?_InitExplorerBrowser@CScopeDialog@@AAEJXZ @ 0x69A578EA (-_InitExplorerBrowser@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CScopeDialog::_SetupColumns(CScopeDialog *this, struct IFolderView2 *a2)
{
  int v2; // edi
  struct IFolderView2Vtbl *lpVtbl; // eax
  HRESULT (__stdcall *SetSortColumns)(IFolderView2 *, const SORTCOLUMN *, int); // esi
  size_t v6; // [esp-4h] [ebp-F8h]
  void *v8; // [esp+14h] [ebp-E0h] BYREF
  int v9; // [esp+18h] [ebp-DCh] BYREF
  int v10; // [esp+1Ch] [ebp-D8h]
  int v11; // [esp+24h] [ebp-D0h]
  WCHAR Buffer[82]; // [esp+30h] [ebp-C4h] BYREF
  unsigned int v13[6]; // [esp+D4h] [ebp-20h] BYREF

  v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IFolderView2 *, const IID *const, void **), struct IFolderView2 *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v8);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, void *, int *, int))(*(_DWORD *)v8 + 28))(
           *(_DWORD *)(*(_DWORD *)v8 + 28),
           v8,
           dword_6987BDB0,
           ((*((_DWORD *)this + 11) & 4) == 0) | 2);
    if ( v2 >= 0 )
    {
      LODWORD(v6) = 184;
      memset(&v9, 0, v6);
      v9 = 184;
      v11 = 134;
      v10 = 9;
      LoadStringW(g_hinst, 0x8050u, Buffer, 80);
      v2 = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, int *))(*(_DWORD *)v8 + 12))(
             *(_DWORD *)(*(_DWORD *)v8 + 12),
             v8,
             &PKEY_ItemNameDisplay,
             &v9);
      if ( v2 >= 0 )
      {
        if ( (*((_BYTE *)this + 44) & 4) == 0 )
        {
          v10 = 1;
          v2 = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, int *))(*(_DWORD *)v8 + 12))(
                 *(_DWORD *)(*(_DWORD *)v8 + 12),
                 v8,
                 &PKEY_ItemPathDisplayNarrow,
                 &v9);
        }
        if ( v2 >= 0 )
        {
          lpVtbl = a2->lpVtbl;
          qmemcpy(v13, &PKEY_ItemNameDisplay, 0x14u);
          SetSortColumns = lpVtbl->SetSortColumns;
          v13[5] = 1;
          v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IFolderView2 *, const SORTCOLUMN *, int), struct IFolderView2 *, unsigned int *, int))SetSortColumns)(
                 SetSortColumns,
                 a2,
                 v13,
                 1);
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v2;
}
