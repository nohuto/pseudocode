/*
 * XREFs of ?GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z @ 0x699360C0
 * Callers:
 *     ?GetEvent@FileSystemInterruptSource@@W7AGJHPAPAX@Z @ 0x699AB480 (-GetEvent@FileSystemInterruptSource@@W7AGJHPAPAX@Z.c)
 *     ?GetEvent@FileSystemInterruptSource@@WM@AGJHPAPAX@Z @ 0x699AB490 (-GetEvent@FileSystemInterruptSource@@WM@AGJHPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QAEJPAPAVCMtPtLocal@@@Z @ 0x69936624 (-GetLocalMountPoint@CMountPoint@@QAEJPAPAVCMtPtLocal@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x699469EF (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     wil::details::lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___::_lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___ @ 0x699909F9 (wil--details--lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___--_lambda_call__lambda_1a66.c)
 *     wil::details::lambda_call__lambda_43bbf9457443fd0395e5af23cf335344___::_lambda_call__lambda_43bbf9457443fd0395e5af23cf335344___ @ 0x69990A10 (wil--details--lambda_call__lambda_43bbf9457443fd0395e5af23cf335344___--_lambda_call__lambda_43bb.c)
 *     ShouldSuppressErrorTelemetry @ 0x69991077 (ShouldSuppressErrorTelemetry.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x69A26A36 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?RefreshOplock@FileSystemInterruptSource@@UAGJXZ @ 0x69AB3FD0 (-RefreshOplock@FileSystemInterruptSource@@UAGJXZ.c)
 */

int __stdcall FileSystemInterruptSource::GetEvent(FileSystemInterruptSource *this, int a2, void **a3)
{
  void **v3; // ecx
  void *v4; // eax
  char *v6; // edi
  char *v7; // ebx
  void *v8; // edi
  int v9; // esi
  int (__thiscall *v10)(_DWORD, int, int, int); // edi
  int v11; // eax
  HANDLE FileW; // eax
  int v13; // ecx
  HANDLE v14; // esi
  void *LastError; // esi
  void *refreshed; // eax
  HANDLE EventW; // eax
  DWORD v18; // eax
  const WCHAR *v19; // esi
  BOOL v20; // edi
  CMountPoint *v21; // edx
  HWND v22; // eax
  int v23; // ecx
  int v24; // eax
  size_t v25; // [esp-4h] [ebp-B4h]
  void *v26; // [esp-4h] [ebp-B4h]
  const char *v27; // [esp+4h] [ebp-ACh]
  int v28; // [esp+8h] [ebp-A8h]
  void (__stdcall *v29)(LPVOID); // [esp+14h] [ebp-9Ch] BYREF
  CMtPtLocal *v30; // [esp+18h] [ebp-98h] BYREF
  int v31; // [esp+1Ch] [ebp-94h]
  CMountPoint *v32; // [esp+20h] [ebp-90h] BYREF
  void **v33; // [esp+24h] [ebp-8Ch]
  _DWORD NotificationFilter[11]; // [esp+28h] [ebp-88h] BYREF
  const WCHAR *v35; // [esp+54h] [ebp-5Ch] BYREF
  HWND phwnd; // [esp+58h] [ebp-58h] BYREF
  _BYTE FileInformation[40]; // [esp+5Ch] [ebp-54h] BYREF
  _DWORD v38[2]; // [esp+84h] [ebp-2Ch] BYREF
  char v39; // [esp+8Ch] [ebp-24h]
  char *v40; // [esp+90h] [ebp-20h] BYREF
  char v41; // [esp+94h] [ebp-1Ch]
  PWSTR pszPath; // [esp+98h] [ebp-18h] BYREF
  int v43; // [esp+9Ch] [ebp-14h] BYREF
  int v44; // [esp+ACh] [ebp-4h]

  v3 = a3;
  v33 = a3;
  *a3 = 0;
  if ( *((_BYTE *)this + 68) )
  {
    v4 = (void *)*((_DWORD *)this + 18);
    if ( v4 )
      goto LABEL_3;
  }
  if ( !*((_DWORD *)this + 16) && *((_DWORD *)this + 11) )
  {
    if ( *((_DWORD *)this + 15) != -1 || *((_DWORD *)this + 8) || a2 )
    {
LABEL_61:
      v4 = (void *)*((_DWORD *)this + 15);
      if ( v4 && v4 != (void *)-1 )
      {
LABEL_3:
        *v3 = v4;
        return 0;
      }
      return -2147467259;
    }
    v6 = (char *)this + 40;
    v7 = (char *)this - 4;
    if ( !*((_DWORD *)this + 10) )
    {
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 10);
      v8 = (void *)SHCreateItemFromIDList(
                     *((LPCITEMIDLIST *)this + 9),
                     &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)this + 10);
      if ( (int)v8 < 0 )
      {
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
          v8,
          HIDWORD(v25),
          v27,
          v28);
        *((_DWORD *)v7 + 9) = 1;
LABEL_58:
        if ( *((_DWORD *)v7 + 22) )
        {
          UnregisterDeviceNotification(*((HDEVNOTIFY *)v7 + 22));
          *((_DWORD *)v7 + 22) = 0;
        }
LABEL_60:
        v3 = v33;
        goto LABEL_61;
      }
      v6 = (char *)this + 40;
    }
    if ( !*((_DWORD *)this + 549) )
    {
      v9 = *(_DWORD *)v6;
      v10 = *(int (__thiscall **)(_DWORD, int, int, int))(**(_DWORD **)v6 + 20);
      v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((char *)this + 2196);
      v8 = (void *)v10(v10, v9, -2147123200, v11);
      if ( (int)v8 < 0 )
        goto LABEL_14;
    }
    v31 = 1;
    v7[2208] = 0;
    v7[2172] = 0;
    *((_DWORD *)v7 + 20) = 0;
    v43 = 1;
    v38[0] = &v43;
    v38[1] = (char *)this - 4;
    v39 = 1;
    v44 = 0;
    FileW = CreateFileW(*((LPCWSTR *)v7 + 550), 1u, 7u, 0, 3u, 0x42000000u, 0);
    v13 = *((_DWORD *)v7 + 29);
    v14 = FileW;
    if ( v13 && v13 != -1 )
      wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
    *((_DWORD *)v7 + 29) = v14;
    if ( !v14 || v14 == (HANDLE)-1 )
    {
      LastError = (void *)GetLastError();
      *((_DWORD *)v7 + 20) = LastError;
      if ( (unsigned __int8)ShouldSuppressErrorTelemetry(LastError) )
      {
        if ( (int)LastError > 0 )
          LastError = (void *)((unsigned __int16)LastError | 0x80070000);
LABEL_26:
        v44 = -1;
        wil::details::lambda_call__lambda_43bbf9457443fd0395e5af23cf335344___::_lambda_call__lambda_43bbf9457443fd0395e5af23cf335344___(v38);
        if ( (int)LastError >= 0 )
        {
          if ( *((_DWORD *)v7 + 24) == -1
            || (refreshed = (void *)FileSystemInterruptSource::RefreshOplock((FileSystemInterruptSource *)(v7 + 16)),
                (int)refreshed >= 0) )
          {
            if ( GetFileInformationByHandleEx(*((HANDLE *)v7 + 29), FileBasicInfo, FileInformation, 0x28u)
              && (FileInformation[32] & 0x10) != 0 )
            {
              v40 = (char *)this - 4;
              v41 = 1;
              v44 = 1;
              EventW = CreateEventW(0, 1, 0, 0);
              *((_DWORD *)v7 + 16) = EventW;
              if ( EventW )
              {
                *((_DWORD *)v7 + 548) = EventW;
                if ( ReadDirectoryChangesW(
                       *((HANDLE *)v7 + 29),
                       v7 + 120,
                       0x800u,
                       v7[60] != 0,
                       *((_DWORD *)v7 + 28),
                       0,
                       (LPOVERLAPPED)v7 + 68,
                       0) )
                {
                  v7[2208] = 1;
                  v31 = 0;
                  v41 = 0;
                }
                else
                {
                  v18 = GetLastError();
                  v26 = (void *)*((_DWORD *)v7 + 16);
                  *((_DWORD *)v7 + 20) = v18;
                  *((_DWORD *)v7 + 548) = -1;
                  CloseHandle(v26);
                  *((_DWORD *)v7 + 16) = -1;
                }
              }
              else
              {
                *((_DWORD *)v7 + 16) = -1;
                *((_DWORD *)v7 + 20) = GetLastError();
              }
              v43 = *((_DWORD *)v7 + 29);
              wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                &pszPath,
                -1);
              v19 = pszPath;
              if ( pszPath )
              {
                LODWORD(v25) = wcslen(pszPath) + 1;
                PathCchStripToRoot(pszPath, v25);
                v20 = 0;
                if ( !PathIsRootW(v19) || CMountPoint::GetMountPoint(v19, 1, &v32) < 0 )
                  goto LABEL_48;
                if ( CMountPoint::GetLocalMountPoint(v32, &v30) >= 0 )
                {
                  v20 = CMtPtLocal::CanUseVolume(v30) && (*(_BYTE *)(*((_DWORD *)v21 + 139) + 20) & 0x40) != 0;
                  CMountPoint::Release(v21);
                }
                CMountPoint::Release(v32);
                if ( !v20 )
                {
LABEL_48:
                  phwnd = 0;
                  IUnknown_GetWindow(*((IUnknown **)v7 + 21), &phwnd);
                  v22 = phwnd;
                  if ( phwnd )
                  {
                    if ( *((_DWORD *)v7 + 22) )
                    {
                      UnregisterDeviceNotification(*((HDEVNOTIFY *)v7 + 22));
                      v22 = phwnd;
                      *((_DWORD *)v7 + 22) = 0;
                    }
                    NotificationFilter[3] = v43;
                    NotificationFilter[2] = 0;
                    memset(&NotificationFilter[4], 0, 28);
                    NotificationFilter[0] = 44;
                    NotificationFilter[1] = 6;
                    *((_DWORD *)v7 + 22) = RegisterDeviceNotificationW(v22, NotificationFilter, 0);
                  }
                }
                v35 = v19;
                v29 = CoTaskMemFree;
                wistd::invoke<int (__stdcall *)(void *),void * &>(&v29, &v35);
                wil::details::lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___::_lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___(&v40);
              }
              else
              {
                wil::details::in1diag3::Log_Hr(
                  (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
                  (void *)0x8007000E,
                  HIDWORD(v25),
                  v27,
                  v28);
                wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&pszPath);
                wil::details::lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___::_lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___(&v40);
              }
            }
            else
            {
              v23 = *((_DWORD *)v7 + 29);
              if ( v23 && v23 != -1 )
                wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
              *((_DWORD *)v7 + 29) = 0;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
              refreshed,
              HIDWORD(v25),
              v27,
              v28);
          }
        }
        v24 = v31;
        *((_DWORD *)v7 + 9) = v31;
        if ( v24 != 1 )
          goto LABEL_60;
        goto LABEL_58;
      }
      if ( LastError )
      {
        LastError = (void *)wil::details::in1diag3::Return_Win32(
                              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
                              LastError,
                              HIDWORD(v25),
                              v27,
                              v28);
        goto LABEL_26;
      }
    }
    LastError = 0;
    goto LABEL_26;
  }
  return -2147467259;
}
