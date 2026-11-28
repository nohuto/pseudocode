/*
 * XREFs of ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B49812
 * Callers:
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B4BF32 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B4C660 (-v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B4D090 (-v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RE.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69B497F0 (-GetPropertyStorage@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU.c)
 */

HRESULT __userpurge CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        int a3@<esi>,
        _DWORD *a4)
{
  HRESULT v4; // edi
  unsigned int PropertyStorage; // [esp+Ch] [ebp-10h]
  int v8; // [esp+10h] [ebp-Ch] BYREF
  void *ppv; // [esp+14h] [ebp-8h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    if ( a4 )
    {
      *a4 = 0;
      PropertyStorage = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorage(a2, &v8);
      if ( PropertyStorage )
      {
        v4 = PSCreateMemoryPropertyStore(&_GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
        if ( v4 >= 0 )
        {
          v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, int))(*(_DWORD *)ppv + 16))(
                 *(_DWORD *)(*(_DWORD *)ppv + 16),
                 ppv,
                 PropertyStorage,
                 v8,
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
