/*
 * XREFs of ?_GetItemIcon@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B84786
 * Callers:
 *     ?GetThumbnailHandler@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B836A0 (-GetThumbnailHandler@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetUIObjectOf@CTasksFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B836C0 (-GetUIObjectOf@CTasksFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetAppPidl@CTasksFolder@@AAEJABU_GUID@@PAPAU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B844F6 (-_GetAppPidl@CTasksFolder@@AAEJABU_GUID@@PAPAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B846D4 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B84A9C (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

HRESULT __thiscall CTasksFolder::_GetItemIcon(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  int IsValid; // eax
  CTasksFolder *v7; // ecx
  int v8; // eax
  HRESULT AppletIDListFromTaskIDList; // esi
  LPITEMIDLIST ID; // eax
  int v11; // ecx
  int v12; // eax
  LPITEMIDLIST v14; // [esp+14h] [ebp-Ch] BYREF
  LPCITEMIDLIST pidl; // [esp+18h] [ebp-8h] BYREF

  IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(a2);
  v7 = (CTasksFolder *)(IsValid + 14);
  v8 = IsValid != 0 ? IsValid + 14 : 0;
  if ( v8 )
  {
    if ( *(_BYTE *)(v8 + 33) )
    {
      AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(
                                     v7,
                                     a2,
                                     (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( AppletIDListFromTaskIDList < 0 )
        return AppletIDListFromTaskIDList;
      ID = ILFindLastID(pidl);
      v11 = *((_DWORD *)this + 12);
      v14 = ID;
      v12 = (*(int (__thiscall **)(_DWORD, int, HWND, int, LPITEMIDLIST *, const struct _GUID *, _DWORD, void **))(*(_DWORD *)v11 + 40))(
              *(_DWORD *)(*(_DWORD *)v11 + 40),
              v11,
              a3,
              1,
              &v14,
              a4,
              0,
              a5);
    }
    else
    {
      AppletIDListFromTaskIDList = CTasksFolder::_GetAppPidl(
                                     this,
                                     (const struct _GUID *)(v8 + 16),
                                     (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( AppletIDListFromTaskIDList < 0 )
        return AppletIDListFromTaskIDList;
      v12 = (*(int (__thiscall **)(_DWORD, _DWORD, HWND, int, LPCITEMIDLIST *, const struct _GUID *, _DWORD, void **))(**((_DWORD **)this + 12) + 40))(
              *(_DWORD *)(**((_DWORD **)this + 12) + 40),
              *((_DWORD *)this + 12),
              a3,
              1,
              &pidl,
              a4,
              0,
              a5);
    }
    AppletIDListFromTaskIDList = v12;
    CoTaskMemFree((LPVOID)pidl);
    return AppletIDListFromTaskIDList;
  }
  return -2147024809;
}
