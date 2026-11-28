/*
 * XREFs of ?GetContainedLocationsFromSite@@YGJPAUIUnknown@@PAPAUIShellItemArray@@@Z @ 0x69A98894
 * Callers:
 *     ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIUnknown@@@Z @ 0x69A9D686 (-_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIUnknown@@@Z.c)
 *     ?_GetSyncState@CSyncCommandState@@AAEJPAUIUnknown@@PAK@Z @ 0x69A9DAB5 (-_GetSyncState@CSyncCommandState@@AAEJPAUIUnknown@@PAK@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YGJPAUIUnknown@@PAUIShellItemArray@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@PAH@Z @ 0x69A9EE9E (-_QueryConnectionAndDisplayState@@YGJPAUIUnknown@@PAUIShellItemArray@@PAW4tagOFFLINEFILES_CONNEC.c)
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9F980 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@.c)
 *     ?v_InvokeCmd@CCscUiCmdObject_Sync@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9FA30 (-v_InvokeCmd@CCscUiCmdObject_Sync@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698E655C (-IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 *     _SHLoadLibraryFromItem@16 @ 0x69AA0AD3 (_SHLoadLibraryFromItem@16.c)
 */

HRESULT __fastcall GetContainedLocationsFromSite(IUnknown *a1, void **a2)
{
  HRESULT v3; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-14h]
  void **v6; // [esp+4h] [ebp-10h]
  void *v7; // [esp+8h] [ebp-Ch] BYREF
  struct IUnknown v8; // [esp+Ch] [ebp-8h] BYREF

  *a2 = 0;
  v3 = IUnknown_QueryCurrentItem(a1, &v8, v5, v6);
  if ( v3 >= 0 )
  {
    if ( IsLibrary(v8.__vftable) )
    {
      v3 = SHLoadLibraryFromItem(v8.__vftable, 64, &_GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v7);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)v7 + 28))(
               *(_DWORD *)(*(_DWORD *)v7 + 28),
               v7,
               1,
               &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               a2);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
    }
    else
    {
      v3 = STORAGE_SHCreateShellItemArrayFromShellItem(
             (IShellItem *)v8.__vftable,
             &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a2);
    }
    (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v8.QueryInterface + 2))(
      *((_DWORD *)v8.QueryInterface + 2),
      v8.__vftable);
  }
  return v3;
}
