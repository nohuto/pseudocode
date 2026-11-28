/*
 * XREFs of ?GetTaskSchedulerTask@@YGJPAUITaskService@@PBGPAPAUIRegisteredTask@@@Z @ 0x69A7A8EC
 * Callers:
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AAEXXZ @ 0x69A7CEB6 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$com_ptr_t@UIShellLinkDataList@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIShellLinkDataList@@XZ @ 0x69985067 (-put@-$com_ptr_t@UIShellLinkDataList@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIShellLinkDataLi.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAG@Z$1?SysFreeString@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69A6D895 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAG@Z$1-SysFreeString@@YGX0@ZU-$in.c)
 */

int __userpurge GetTaskSchedulerTask@<eax>(
        int *a1@<ecx>,
        struct ITaskService *a2,
        const unsigned __int16 *a3,
        struct IRegisteredTask **a4)
{
  BSTR v5; // esi
  int v6; // edi
  int v7; // eax
  int (__thiscall *v8)(_DWORD, int *, _DWORD, int *); // edi
  int *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-2Ch]
  const char *v12; // [esp+4h] [ebp-28h]
  int v13; // [esp+8h] [ebp-24h]
  BSTR v15; // [esp+14h] [ebp-18h] BYREF
  void *v16; // [esp+18h] [ebp-14h] BYREF

  a2->lpVtbl = 0;
  v5 = SysAllocString(L"\\Microsoft\\Windows\\DiskCleanup\\SilentCleanup");
  v15 = v5;
  if ( v5 )
  {
    v7 = *a1;
    v16 = 0;
    v8 = *(int (__thiscall **)(_DWORD, int *, _DWORD, int *))(v7 + 28);
    v9 = wil::com_ptr_t<IShellLinkDataList,wil::err_returncode_policy>::put((int *)&v16);
    v6 = v8(v8, a1, 0, v9);
    if ( v6 < 0
      || (v6 = (*(int (__thiscall **)(_DWORD, void *, BSTR, struct ITaskService *))(*(_DWORD *)v16 + 52))(
                 *(_DWORD *)(*(_DWORD *)v16 + 52),
                 v16,
                 v5,
                 a2),
          v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\lowdisk.cpp",
        (void *)v6,
        v11,
        v12,
        v13);
      wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v16);
    }
    else
    {
      wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v16);
      v6 = 0;
    }
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\lowdisk.cpp",
      (void *)0x8007000E,
      v11,
      v12,
      v13);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((int *)&v15);
  return v6;
}
