/*
 * XREFs of ?_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69B84583
 * Callers:
 *     ?_GetItemInfotip@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAGI@Z @ 0x69B8484B (-_GetItemInfotip@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAGI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IPropertyStore_GetString@12 @ 0x698C600A (_IPropertyStore_GetString@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B834CC (-GetPropertyStorageFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE.c)
 */

HRESULT __thiscall CTasksFolder::_GetAppletDescriptionFromTaskIDList(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **ppszOut)
{
  HRESULT PropertyStorageFromIDList; // edi
  void *v5; // [esp+8h] [ebp-8h] BYREF

  *ppszOut = 0;
  PropertyStorageFromIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyStorageFromIDList(
                                (int)&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                (int)a2,
                                (int)ppszOut,
                                &v5);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = IPropertyStore_GetString(v5, (unsigned int)dword_6988938C, ppszOut);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return PropertyStorageFromIDList;
}
