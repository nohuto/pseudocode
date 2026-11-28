/*
 * XREFs of ?_GetTaskAppName@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUtagVARIANT@@@Z @ 0x69B849FD
 * Callers:
 *     ?GetDetailsEx@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B83160 (-GetDetailsEx@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x698AA8A6 (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetAppPidl@CTasksFolder@@AAEJABU_GUID@@PAPAU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B844F6 (-_GetAppPidl@CTasksFolder@@AAEJABU_GUID@@PAPAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B84A9C (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

HRESULT __thiscall CTasksFolder::_GetTaskAppName(
        CControlPanelCategoryFolder **this,
        const struct _ITEMID_CHILD *a2,
        struct tagVARIANT *a3)
{
  int IsValid; // eax
  const struct _GUID *v5; // eax
  HRESULT AppPidl; // esi
  LPVOID pv; // [esp+Ch] [ebp-210h] BYREF
  WCHAR pszBuf[260]; // [esp+10h] [ebp-20Ch] BYREF

  IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(a2);
  v5 = IsValid != 0 ? (const struct _GUID *)(IsValid + 14) : 0;
  if ( !v5 )
    return -2147024809;
  AppPidl = CTasksFolder::_GetAppPidl((CTasksFolder *)this, v5 + 1, (struct _ITEMIDLIST_RELATIVE **)&pv);
  if ( AppPidl >= 0 )
  {
    AppPidl = DisplayNameOfW(this[12], (const struct _ITEMID_CHILD *)pv, CPVIEW_CLASSIC, pszBuf, 0x104u);
    CoTaskMemFree(pv);
    if ( AppPidl >= 0 )
      return InitVariantFromString(pszBuf, (int)a3);
  }
  return AppPidl;
}
