/*
 * XREFs of ?GetPropertyStorageFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B14258
 * Callers:
 *     ?_CompareIDListAllNamedProperties@CLayoutFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B15212 (-_CompareIDListAllNamedProperties@CLayoutFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AAEJXZ @ 0x69B15E38 (-_GetNamedPropertyStore@CLayoutFolder@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69B14236 (-GetPropertyStorage@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_IT.c)
 */

HRESULT __userpurge CItemIDFactory<NSITEM,3203132928>::GetPropertyStorageFromIDList@<eax>(
        int a1@<ecx>,
        int a2@<esi>,
        _DWORD *a3)
{
  HRESULT v3; // edi
  unsigned int PropertyStorage; // [esp+8h] [ebp-10h]
  int v6; // [esp+Ch] [ebp-Ch] BYREF
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  v3 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = 0;
      PropertyStorage = CItemIDFactory<NSITEM,3203132928>::GetPropertyStorage(a1, &v6);
      if ( PropertyStorage )
      {
        v3 = PSCreateMemoryPropertyStore(&_GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
        if ( v3 >= 0 )
        {
          v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, int))(*(_DWORD *)ppv + 16))(
                 *(_DWORD *)(*(_DWORD *)ppv + 16),
                 ppv,
                 PropertyStorage,
                 v6,
                 a2);
          if ( v3 >= 0 )
          {
            v3 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppv + 12))(
                   *(_DWORD *)(*(_DWORD *)ppv + 12),
                   ppv,
                   1);
            if ( v3 >= 0 )
              v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))ppv)(
                     **(_DWORD **)ppv,
                     ppv,
                     &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                     a3);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
      }
    }
  }
  return v3;
}
