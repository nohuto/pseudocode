/*
 * XREFs of ?EnumCDBurnTasks@@YGJPAUHWND__@@PAUIUnknown@@PAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69C60662
 * Callers:
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69C1F496 (-OnGetWebViewTasks@CFSFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHGetNameFromIDList@12 @ 0x6996D4B0 (_SHGetNameFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z @ 0x69A8DBC2 (-Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z.c)
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 *     ??0CCDBurnTaskInfo@@QAE@PAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69C605A9 (--0CCDBurnTaskInfo@@QAE@PAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Release@CCDBurnTaskInfo@@UAGKXZ @ 0x69C607C0 (-Release@CCDBurnTaskInfo@@UAGKXZ.c)
 */

HRESULT __userpurge EnumCDBurnTasks@<eax>(
        struct IUnknown *a1@<edx>,
        HWND a2@<ecx>,
        HWND a3,
        struct IUnknown *a4,
        struct SFVM_WEBVIEW_TASKSECTION_DATA *a5)
{
  HRESULT IEnumUICommandWithArray; // edi
  int DriveNumberW; // esi
  HANDLE ProcessHeap; // eax
  void *v8; // eax
  struct IUnknown *v9; // eax
  CCDBurnTaskInfo *v10; // esi
  void *v12; // ecx
  SIZE_T v13; // [esp-4h] [ebp-58h]
  const struct _GUID *v14; // [esp+0h] [ebp-54h]
  void **v15; // [esp+4h] [ebp-50h]
  _BYTE v16[12]; // [esp+10h] [ebp-44h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-38h]
  HWND v18; // [esp+20h] [ebp-34h]
  struct IUnknown *v19; // [esp+24h] [ebp-30h]
  void *ppvOut; // [esp+28h] [ebp-2Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+2Ch] [ebp-28h] BYREF
  PWSTR ppszName; // [esp+30h] [ebp-24h] BYREF
  LPVOID pv; // [esp+34h] [ebp-20h] BYREF
  WCHAR pszRoot[12]; // [esp+38h] [ebp-1Ch] BYREF
  int v25; // [esp+50h] [ebp-4h]

  v19 = a1;
  v18 = a2;
  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 1) = 0;
  *((_DWORD *)a3 + 2) = 1;
  IEnumUICommandWithArray = IUnknown_QueryService(
                              a1,
                              &IID_IFolderView,
                              &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                              &ppvOut);
  if ( IEnumUICommandWithArray >= 0 )
  {
    IEnumUICommandWithArray = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
    if ( IEnumUICommandWithArray >= 0 )
    {
      IEnumUICommandWithArray = SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, &ppszName);
      if ( IEnumUICommandWithArray >= 0 )
      {
        DriveNumberW = PathGetDriveNumberW(ppszName);
        PathBuildRootW(pszRoot, DriveNumberW);
        if ( ILCreateFromPathEx(pszRoot, 2, (LPITEMIDLIST *)&pv, 0) >= 0 )
        {
          LODWORD(v13) = 24;
          ProcessHeap = GetProcessHeap();
          v8 = HeapAlloc(ProcessHeap, 8u, v13);
          if ( !v8 )
          {
            std::bad_alloc::bad_alloc((std::bad_alloc *)v16);
            _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
          }
          lpMem = v8;
          v25 = 0;
          v9 = (struct IUnknown *)CCDBurnTaskInfo::CCDBurnTaskInfo(
                                    (CCDBurnTaskInfo *)v8,
                                    DriveNumberW,
                                    v18,
                                    v19,
                                    (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                                    DriveNumberW);
          v25 = -1;
          v10 = (CCDBurnTaskInfo *)v9;
          IEnumUICommandWithArray = v9 != 0 ? 0 : -2147024882;
          if ( v9 )
          {
            IEnumUICommandWithArray = Create_IEnumUICommandWithArray(
                                        (const struct tagWVTASKITEM *)&off_69819AE8,
                                        v9,
                                        (struct IUnknown *)2,
                                        0,
                                        0,
                                        (struct IUnknown **)&_GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                                        (void **)a3,
                                        v14,
                                        v15);
            CCDBurnTaskInfo::Release(v10);
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(ppszName);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return IEnumUICommandWithArray;
}
