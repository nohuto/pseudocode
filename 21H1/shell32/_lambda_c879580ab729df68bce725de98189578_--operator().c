/*
 * XREFs of _lambda_c879580ab729df68bce725de98189578_::operator() @ 0x69990A49
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AAEJPAUIShellItem@@H@Z @ 0x6993A338 (-CreateFileSystemInterruptSource@CChangeNotify@@AAEJPAUIShellItem@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@QAEXPAD@Z @ 0x6990865F (-reset@-$unique_storage@U-$resource_policy@PADP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_const.c)
 *     ??$GetFileInfoNoThrow@$0N@$0A@@wil@@YGJPAXPAU_FILE_REMOTE_PROTOCOL_INFO@@@Z @ 0x6991D4A5 (--$GetFileInfoNoThrow@$0N@$0A@@wil@@YGJPAXPAU_FILE_REMOTE_PROTOCOL_INFO@@@Z.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699623BF (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6GHPAX@Z$1-CloseHandle@@Y.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ShouldSuppressErrorTelemetry @ 0x69991077 (ShouldSuppressErrorTelemetry.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 */

void *__thiscall lambda_c879580ab729df68bce725de98189578_::operator()(int **this)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, int, LPCWSTR *); // edi
  void *v4; // eax
  void *LastError; // edi
  UINT DriveTypeW; // eax
  HANDLE FileW; // eax
  void *v8; // esi
  void *FileInfoNo; // eax
  size_t v11; // [esp-4h] [ebp-4ACh]
  unsigned int v12; // [esp+0h] [ebp-4A8h]
  const char *v13; // [esp+4h] [ebp-4A4h]
  unsigned int v14; // [esp+8h] [ebp-4A0h]
  _BYTE v15[1032]; // [esp+10h] [ebp-498h] BYREF
  _BYTE FileInformation[56]; // [esp+418h] [ebp-90h] BYREF
  int v17; // [esp+450h] [ebp-58h]
  HANDLE v18; // [esp+490h] [ebp-18h] BYREF
  LPCWSTR lpRootPathName[4]; // [esp+494h] [ebp-14h] BYREF
  int v20; // [esp+4A4h] [ebp-4h]

  lpRootPathName[0] = 0;
  v20 = 0;
  v2 = **this;
  v3 = *(int (__thiscall **)(_DWORD, int, int, LPCWSTR *))(*(_DWORD *)v2 + 20);
  wil::details::unique_storage<wil::details::resource_policy<char *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,char *,char *,0,std::nullptr_t>>::reset(
    lpRootPathName,
    0);
  v4 = (void *)v3(v3, v2, -2147123200, lpRootPathName);
  LastError = v4;
  if ( (int)v4 >= 0 )
  {
    DriveTypeW = GetDriveTypeW(lpRootPathName[0]);
    if ( DriveTypeW >= 2 && (DriveTypeW <= 3 || DriveTypeW == 5) )
      goto LABEL_16;
    FileW = CreateFileW(lpRootPathName[0], 0x81u, 7u, 0, 3u, 0x2000000u, 0);
    v8 = FileW;
    v18 = FileW;
    LOBYTE(v20) = 1;
    if ( FileW == (HANDLE)-1 || !FileW )
    {
      LastError = (void *)GetLastError();
      if ( (unsigned __int8)ShouldSuppressErrorTelemetry(LastError) )
      {
        if ( (int)LastError > 0 )
          LastError = (void *)((unsigned __int16)LastError | 0x80070000);
      }
      else if ( LastError )
      {
        LastError = (void *)wil::details::in1diag3::Return_Win32(
                              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
                              LastError,
                              HIDWORD(v11),
                              v13,
                              v14);
      }
      else
      {
        LastError = 0;
      }
    }
    else
    {
      LODWORD(v11) = 116;
      memset(FileInformation, 0, v11);
      FileInfoNo = (void *)wil::GetFileInfoNoThrow<13,0>(v8, FileInformation);
      LastError = FileInfoNo;
      if ( (int)FileInfoNo >= 0 )
      {
        if ( (v17 & 0x100) != 0 )
          *this[1] = 1;
LABEL_15:
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>((int *)&v18);
LABEL_16:
        LastError = 0;
        goto LABEL_24;
      }
      if ( FileInfoNo == (void *)-2147024809 )
      {
        if ( (int)CfGetSyncRootInfoByHandle(v8, 2, v15, 1028, 0) >= 0 )
          *this[1] = 2;
        goto LABEL_15;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
        FileInfoNo,
        v12,
        v13,
        v14);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>((int *)&v18);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
    v4,
    HIDWORD(v11),
    v13,
    v14);
LABEL_24:
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)lpRootPathName);
  return LastError;
}
