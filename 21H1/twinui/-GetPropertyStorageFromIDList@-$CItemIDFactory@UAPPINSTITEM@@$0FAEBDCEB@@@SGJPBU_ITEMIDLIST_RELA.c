/*
 * XREFs of ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x10304515
 * Callers:
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x10305668 (-_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x10305901 (-_GetPropertyStore@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x103044F3 (-GetPropertyStorage@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGPBUtagSERIALIZEDPROPSTORAGE@@P.c)
 */

HRESULT __userpurge CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorageFromIDList@<eax>(
        int a1@<ecx>,
        int a2@<esi>,
        _DWORD *a3)
{
  HRESULT v3; // edi
  int PropertyStorage; // esi
  int v7; // [esp+4h] [ebp-8h] BYREF
  void *ppv; // [esp+8h] [ebp-4h] BYREF

  v3 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = 0;
      PropertyStorage = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorage(a1, &v7);
      if ( PropertyStorage )
      {
        v3 = PSCreateMemoryPropertyStore(&_GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
        if ( v3 >= 0 )
        {
          v3 = (*(int (__thiscall **)(_DWORD, void *, int, int, int))(*(_DWORD *)ppv + 16))(
                 *(_DWORD *)(*(_DWORD *)ppv + 16),
                 ppv,
                 PropertyStorage,
                 v7,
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
                     &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     a3);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
      }
    }
  }
  return v3;
}
