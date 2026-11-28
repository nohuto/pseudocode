/*
 * XREFs of ?GetPropertyStorageFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B834CC
 * Callers:
 *     ?BindToObject@CTasksFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B82A50 (-BindToObject@CTasksFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69B84583 (-_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B846D4 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?_GetAppletNameFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69B84734 (-_GetAppletNameFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69B834AA (-GetPropertyStorage@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_I.c)
 */

HRESULT __userpurge CItemIDFactory<TASKIDL,587303731>::GetPropertyStorageFromIDList@<eax>(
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
      PropertyStorage = CItemIDFactory<TASKIDL,587303731>::GetPropertyStorage(a2, &v8);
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
