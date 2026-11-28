/*
 * XREFs of ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z @ 0x1803AA9BC
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803A8FA0 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180074070 (ShellExecuteExW.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x1800E1740 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802ED4FC (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x1802ED554 (-CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803AB21C (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 */

__int64 __fastcall CTasksFolder::_ExecuteApplet(CTasksFolder *this, const struct _ITEMID_CHILD *a2, HWND a3)
{
  int AppletIDListFromTaskIDList; // ebx
  bool v5; // si
  const struct _ITEMIDLIST_ABSOLUTE *v6; // rdi
  signed int LastError; // eax
  void *v8; // rcx
  LPVOID pv; // [rsp+20h] [rbp-49h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v11; // [rsp+28h] [rbp-41h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-39h] BYREF

  AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(this, a2, &v11);
  if ( AppletIDListFromTaskIDList >= 0 )
  {
    v5 = (unsigned int)CPL_GetPreferredView() == 0;
    AppletIDListFromTaskIDList = CPL_AdjustPidlForCategoryView(
                                   (const ITEMIDLIST *)v11,
                                   1,
                                   (unsigned int)v5 - 1,
                                   (struct _ITEMIDLIST_RELATIVE **)&pv);
    if ( AppletIDListFromTaskIDList >= 0 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      v6 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
      pExecInfo.lpIDList = pv;
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 68157452;
      pExecInfo.nShow = 1;
      pExecInfo.hwnd = a3;
      if ( ShellExecuteExW(&pExecInfo) )
      {
        AppletIDListFromTaskIDList = 0;
      }
      else
      {
        LastError = GetLastError();
        AppletIDListFromTaskIDList = LastError;
        if ( LastError > 0 )
          AppletIDListFromTaskIDList = (unsigned __int16)LastError | 0x80070000;
      }
      if ( !v5 )
      {
        CPL_AddToRecentDocsByPidl(v6);
        v8 = v6;
        goto LABEL_11;
      }
      CoTaskMemFree(v6);
      if ( (int)CPL_AdjustPidlForCategoryView(
                  (const ITEMIDLIST *)v11,
                  1,
                  0xFFFFFFFF,
                  (struct _ITEMIDLIST_RELATIVE **)&pv) >= 0 )
      {
        CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)pv);
        v8 = pv;
LABEL_11:
        CoTaskMemFree(v8);
      }
    }
    CoTaskMemFree(v11);
  }
  return (unsigned int)AppletIDListFromTaskIDList;
}
