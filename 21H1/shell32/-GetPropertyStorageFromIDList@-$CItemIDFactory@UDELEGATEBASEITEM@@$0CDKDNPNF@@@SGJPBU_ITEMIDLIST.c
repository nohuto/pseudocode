/*
 * XREFs of ?GetPropertyStorageFromIDList@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69CBAA47
 * Callers:
 *     ?BindToObject@CDelegateFolderBaseNoUI@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69CBA4E0 (-BindToObject@CDelegateFolderBaseNoUI@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX.c)
 *     ?GetUIObjectOf@CDelegateFolderBaseNoUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69CBAB00 (-GetUIObjectOf@CDelegateFolderBaseNoUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69CBB1A4 (-_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@P.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69CBAA04 (-GetPropertyStorage@-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SGPBUtagSERIALIZEDPROPSTORA.c)
 */

HRESULT __userpurge CItemIDFactory<DELEGATEBASEITEM,597942229>::GetPropertyStorageFromIDList@<eax>(
        int a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        int a3@<esi>,
        _DWORD *a4)
{
  HRESULT v4; // edi
  unsigned __int16 *PropertyStorage; // esi
  int v9; // [esp+8h] [ebp-8h] BYREF
  void *ppv; // [esp+Ch] [ebp-4h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    if ( a4 )
    {
      *a4 = 0;
      PropertyStorage = CItemIDFactory<DELEGATEBASEITEM,597942229>::GetPropertyStorage(a2, &v9);
      if ( PropertyStorage )
      {
        v4 = PSCreateMemoryPropertyStore(&_GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
        if ( v4 >= 0 )
        {
          v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, int, int))(*(_DWORD *)ppv + 16))(
                 *(_DWORD *)(*(_DWORD *)ppv + 16),
                 ppv,
                 PropertyStorage,
                 v9,
                 a3);
          if ( v4 >= 0 )
          {
            v4 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppv + 12))(
                   *(_DWORD *)(*(_DWORD *)ppv + 12),
                   ppv,
                   1);
            if ( v4 >= 0 )
              v4 = (**(int (__thiscall ***)(_DWORD, void *, int, _DWORD *))ppv)(**(_DWORD **)ppv, ppv, a1, a4);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
      }
    }
  }
  return v4;
}
