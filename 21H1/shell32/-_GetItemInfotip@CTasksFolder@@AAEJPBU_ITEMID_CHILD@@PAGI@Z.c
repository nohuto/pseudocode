/*
 * XREFs of ?_GetItemInfotip@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAGI@Z @ 0x69B8484B
 * Callers:
 *     ?GetUIObjectOf@CTasksFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B836C0 (-GetUIObjectOf@CTasksFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_GetAppPidl@CTasksFolder@@AAEJABU_GUID@@PAPAU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B844F6 (-_GetAppPidl@CTasksFolder@@AAEJABU_GUID@@PAPAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69B84583 (-_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B846D4 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B84A9C (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

HRESULT __thiscall CTasksFolder::_GetItemInfotip(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  int IsValid; // eax
  int v5; // esi
  HRESULT AppletIDListFromTaskIDList; // esi
  const struct _ITEMID_CHILD *ID; // eax
  CTasksFolder *v8; // ecx
  const struct _GUID *v9; // eax
  CControlPanelCategoryFolder **v10; // esi
  size_t v13; // [esp-4h] [ebp-31Ch]
  size_t v14; // [esp-4h] [ebp-31Ch]
  unsigned int v15; // [esp+0h] [ebp-318h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-314h]
  LPVOID pv; // [esp+10h] [ebp-308h] BYREF
  LPCITEMIDLIST pidl; // [esp+14h] [ebp-304h] BYREF
  WCHAR v19[120]; // [esp+18h] [ebp-300h] BYREF
  WCHAR pszBuf[262]; // [esp+108h] [ebp-210h] BYREF

  pv = this;
  IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(a2);
  v5 = IsValid != 0 ? IsValid + 14 : 0;
  if ( !v5 )
    return -2147024809;
  if ( *(_BYTE *)(IsValid != 0 ? IsValid + 14 + 0x21 : 33) )
  {
    AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(
                                   (CTasksFolder *)(IsValid + 14),
                                   a2,
                                   (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( AppletIDListFromTaskIDList >= 0 )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
      AppletIDListFromTaskIDList = DisplayNameOfW(
                                     *((CControlPanelCategoryFolder **)pv + 12),
                                     ID,
                                     CPVIEW_CLASSIC,
                                     pszBuf,
                                     0x104u);
      if ( AppletIDListFromTaskIDList >= 0 )
      {
        AppletIDListFromTaskIDList = CTasksFolder::_GetAppletDescriptionFromTaskIDList(v8, a2, (unsigned __int16 **)&pv);
        if ( AppletIDListFromTaskIDList >= 0 )
        {
          AppletIDListFromTaskIDList = StringCchPrintfW((va_list)a2, a3, 1024, L"%s\n%s", pszBuf, pv);
          CoTaskMemFree(pv);
        }
      }
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  else
  {
    LODWORD(v13) = 520;
    memset(pszBuf, 0, v13);
    v9 = (const struct _GUID *)(v5 + 16);
    v10 = (CControlPanelCategoryFolder **)pv;
    pv = (LPVOID)CTasksFolder::_GetAppPidl((CTasksFolder *)pv, v9, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( (int)pv >= 0 )
    {
      pv = (LPVOID)DisplayNameOfW(v10[12], (const struct _ITEMID_CHILD *)pidl, CPVIEW_CLASSIC, pszBuf, 0x104u);
      CoTaskMemFree((LPVOID)pidl);
    }
    LODWORD(v14) = 240;
    memset(v19, 0, v14);
    AppletIDListFromTaskIDList = DisplayNameOfW((CControlPanelCategoryFolder *)v10, a2, CPVIEW_CLASSIC, v19, 0x78u);
    if ( AppletIDListFromTaskIDList >= 0 )
    {
      if ( (int)pv < 0 )
        return StringCchCopyW(1024, (char *)a3, v19, v15, v16);
      else
        return StringCchPrintfW((va_list)a2, a3, 1024, L"%s\n%s", pszBuf, v19);
    }
  }
  return AppletIDListFromTaskIDList;
}
