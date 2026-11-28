/*
 * XREFs of _SHGetAssocKeys@12 @ 0x698C7340
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698F6780 (-GetState@CExplorerCommandStateOverIContextMenu@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     _SHGetAssocKeysForIDList@12 @ 0x69A72CAC (_SHGetAssocKeysForIDList@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _AssocKeyFromElement@12 @ 0x698FDC08 (_AssocKeyFromElement@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __stdcall SHGetAssocKeys(IQueryAssociations *pqa, HKEY *rgKeys, DWORD cKeys)
{
  DWORD v4; // edi
  void *v6; // [esp+Ch] [ebp-14h] BYREF
  void *v7; // [esp+10h] [ebp-10h] BYREF
  void *v8; // [esp+14h] [ebp-Ch] BYREF
  void *v9; // [esp+18h] [ebp-8h] BYREF

  v4 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IQueryAssociations *, ASSOCF, LPCWSTR, HKEY, HWND), IQueryAssociations *, GUID *, void **))pqa->lpVtbl->Init)(
         pqa->lpVtbl->Init,
         pqa,
         &_GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
         &v6) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v6 + 16))(*(_DWORD *)(*(_DWORD *)v6 + 16), v6, &v7) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v7 + 12))(
             *(_DWORD *)(*(_DWORD *)v7 + 12),
             v7,
             &v9) >= 0 )
      {
        if ( cKeys )
        {
          do
          {
            if ( (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 12))(*(_DWORD *)(*(_DWORD *)v9 + 12), v9) )
              break;
            if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v9 + 16))(
                   *(_DWORD *)(*(_DWORD *)v9 + 16),
                   v9,
                   &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   &v8) >= 0 )
            {
              if ( AssocKeyFromElement(v8, (int)rgKeys) >= 0 )
              {
                ++v4;
                ++rgKeys;
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
            }
          }
          while ( v4 < cKeys );
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
