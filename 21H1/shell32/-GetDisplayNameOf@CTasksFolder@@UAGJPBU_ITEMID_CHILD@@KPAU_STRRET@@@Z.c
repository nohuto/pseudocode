/*
 * XREFs of ?GetDisplayNameOf@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B831F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z @ 0x698A55AC (-CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z @ 0x69960FE4 (-IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B833F7 (-GetPropertyFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_t.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B846D4 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?_GetAppletNameFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69B84734 (-_GetAppletNameFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B84A9C (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

HRESULT __stdcall CTasksFolder::GetDisplayNameOf(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  int IsValid; // eax
  CTasksFolder *v5; // ecx
  int v6; // eax
  HRESULT AppletNameFromTaskIDList; // esi
  CTasksFolder *v8; // ecx
  LPITEMIDLIST ID; // eax
  int (__thiscall *v10)(_DWORD, _DWORD, LPITEMIDLIST, unsigned int, struct _STRRET *); // ecx
  HRESULT v11; // eax
  enum CPVIEW v12; // ecx
  int v13; // eax
  ITEMIDLIST *v15; // [esp-4h] [ebp-4DCh]
  unsigned __int16 *v16; // [esp+0h] [ebp-4D8h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-4D4h]
  LPCITEMIDLIST pidl; // [esp+Ch] [ebp-4CCh] BYREF
  LPCWSTR psz; // [esp+10h] [ebp-4C8h] BYREF
  PROPVARIANT propvar; // [esp+14h] [ebp-4C4h] BYREF
  unsigned __int16 v21[260]; // [esp+24h] [ebp-4B4h] BYREF
  WCHAR v22[260]; // [esp+22Ch] [ebp-2ACh] BYREF
  _BYTE v23[80]; // [esp+434h] [ebp-A4h] BYREF
  unsigned __int16 v24[40]; // [esp+484h] [ebp-54h] BYREF

  psz = (LPCWSTR)a2;
  IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(a2);
  v5 = (CTasksFolder *)(IsValid + 14);
  v6 = IsValid != 0 ? IsValid + 14 : 0;
  if ( v6 )
  {
    if ( *(_BYTE *)(v6 + 33) )
    {
      if ( CTasksFolder::_GetAppletIDListFromTaskIDList(v5, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) < 0 )
      {
        AppletNameFromTaskIDList = CTasksFolder::_GetAppletNameFromTaskIDList(v8, a2, (unsigned __int16 **)&psz);
        if ( AppletNameFromTaskIDList < 0 )
          return AppletNameFromTaskIDList;
        a4->uType = 0;
        v11 = SHStrDupW(psz, &a4->pOleStr);
        v15 = (ITEMIDLIST *)psz;
      }
      else
      {
        ID = ILFindLastID(pidl);
        v10 = *(int (__thiscall **)(_DWORD, _DWORD, LPITEMIDLIST, unsigned int, struct _STRRET *))(**((_DWORD **)this + 12)
                                                                                                 + 44);
        v11 = v10(v10, *((_DWORD *)this + 12), ID, a3, a4);
        v15 = (ITEMIDLIST *)pidl;
      }
      AppletNameFromTaskIDList = v11;
      CoTaskMemFree(v15);
    }
    else
    {
      if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
      {
        memset(&propvar, 0, sizeof(propvar));
        AppletNameFromTaskIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyFromIDList(&propvar);
        if ( AppletNameFromTaskIDList >= 0 )
          AppletNameFromTaskIDList = PropVariantToString(&propvar, v22, 0x104u);
        PropVariantClear(&propvar);
      }
      else
      {
        AppletNameFromTaskIDList = SHStringFromGUIDW(v6, v24, 39);
        if ( AppletNameFromTaskIDList < 0 )
          return AppletNameFromTaskIDList;
        if ( (a3 & 1) != 0 )
        {
          v13 = StringCchCopyW(260, (char *)v22, v24, (unsigned int)v16, v17);
        }
        else
        {
          AppletNameFromTaskIDList = CPL_GetControlPanelPath(v21, 0, v12, v16, (unsigned int)v17);
          if ( AppletNameFromTaskIDList < 0 )
            return AppletNameFromTaskIDList;
          AppletNameFromTaskIDList = SHStringFromGUIDW(&CLSID_ControlPanelTasks, v23, 39);
          if ( AppletNameFromTaskIDList < 0 )
            return AppletNameFromTaskIDList;
          v13 = StringCchPrintfW((va_list)this, v22, 260, L"%s\\::%s\\%s", v21, v23, v24);
        }
        AppletNameFromTaskIDList = v13;
      }
      if ( AppletNameFromTaskIDList >= 0 )
      {
        a4->uType = 0;
        return SHStrDupW(v22, &a4->pOleStr);
      }
    }
  }
  else
  {
    AppletNameFromTaskIDList = -2147024809;
    if ( IsSelf(1, &psz) )
      return 1;
  }
  return AppletNameFromTaskIDList;
}
