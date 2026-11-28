/*
 * XREFs of ?_GetAppletNameFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69B84734
 * Callers:
 *     ?GetDisplayNameOf@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B831F0 (-GetDisplayNameOf@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _IPropertyStore_GetString@12 @ 0x698C600A (_IPropertyStore_GetString@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B834CC (-GetPropertyStorageFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE.c)
 */

HRESULT __userpurge CTasksFolder::_GetAppletNameFromTaskIDList@<eax>(
        int a1@<esi>,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **ppszOut)
{
  HRESULT PropertyStorageFromIDList; // esi
  void *v6[5]; // [esp+10h] [ebp-14h] BYREF

  v6[0] = 0;
  *ppszOut = 0;
  v6[4] = 0;
  PropertyStorageFromIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyStorageFromIDList(
                                (int)&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                (int)a2,
                                a1,
                                v6);
  if ( PropertyStorageFromIDList >= 0 )
    PropertyStorageFromIDList = IPropertyStore_GetString(v6[0], (unsigned int)dword_698893A0, ppszOut);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  return PropertyStorageFromIDList;
}
