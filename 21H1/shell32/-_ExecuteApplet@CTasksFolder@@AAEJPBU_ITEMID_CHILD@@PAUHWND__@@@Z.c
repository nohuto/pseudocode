/*
 * XREFs of ?_ExecuteApplet@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@@Z @ 0x69B83FDB
 * Callers:
 *     ?CallBack@CTasksFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69B82AA0 (-CallBack@CTasksFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 * Callees:
 *     ?CPL_GetPreferredView@@YG?AW4CPVIEW@@XZ @ 0x698A560B (-CPL_GetPreferredView@@YG-AW4CPVIEW@@XZ.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?CPL_AddToRecentDocsByPidl@@YGXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AEFF66 (-CPL_AddToRecentDocsByPidl@@YGXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CPL_AdjustPidlForCategoryView@@YGJPBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PAPAU1@@Z @ 0x69AEFF9E (-CPL_AdjustPidlForCategoryView@@YGJPBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PAPAU1@@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B846D4 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@.c)
 */

int __thiscall CTasksFolder::_ExecuteApplet(CTasksFolder *this, const struct _ITEMID_CHILD *a2, HWND a3)
{
  void *v3; // ecx
  int AppletIDListFromTaskIDList; // esi
  int v5; // eax
  bool v6; // bl
  void *v7; // edi
  signed int LastError; // eax
  size_t v10; // [esp-4h] [ebp-5Ch]
  LPVOID pv; // [esp+10h] [ebp-48h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+14h] [ebp-44h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v13; // [esp+50h] [ebp-8h] BYREF

  AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList((CTasksFolder *)&v13, a2, &v13);
  if ( AppletIDListFromTaskIDList >= 0 )
  {
    LOBYTE(v5) = CPL_GetPreferredView(v3);
    v6 = v5 == 0;
    AppletIDListFromTaskIDList = CPL_AdjustPidlForCategoryView(
                                   (const ITEMIDLIST *)v13,
                                   1,
                                   (v5 == 0) - 1,
                                   (IBindCtx_vtbl **)&pv);
    if ( AppletIDListFromTaskIDList >= 0 )
    {
      LODWORD(v10) = 60;
      AppletIDListFromTaskIDList = 0;
      memset(&pExecInfo, 0, v10);
      pExecInfo.hwnd = a3;
      pExecInfo.cbSize = 60;
      v7 = pv;
      pExecInfo.fMask = 68157452;
      pExecInfo.nShow = 1;
      pExecInfo.lpIDList = pv;
      if ( !ShellExecuteExW(&pExecInfo) )
      {
        LastError = GetLastError();
        AppletIDListFromTaskIDList = LastError;
        if ( LastError > 0 )
          AppletIDListFromTaskIDList = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v6 )
      {
        CoTaskMemFree(v7);
        if ( CPL_AdjustPidlForCategoryView((const ITEMIDLIST *)v13, 1, -1, (IBindCtx_vtbl **)&pv) >= 0 )
        {
          CPL_AddToRecentDocsByPidl(pv);
          CoTaskMemFree(pv);
        }
      }
      else
      {
        CPL_AddToRecentDocsByPidl(v7);
        CoTaskMemFree(v7);
      }
    }
    CoTaskMemFree(v13);
  }
  return AppletIDListFromTaskIDList;
}
