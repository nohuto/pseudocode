/*
 * XREFs of ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x1801221D4
 * Callers:
 *     ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x180006F00 (-IsRemovableDevicePath@@YAHPEBG@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800730E4 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C3150 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x18010EEB8 (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180122594 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1801225FC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18020264C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1802300A0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall IsRemovableDevicePathHelper(LPCWSTR lpFileName)
{
  HANDLE FileW; // rbx
  unsigned int v3; // r8d
  const char *v4; // r9
  DWORD FinalPathNameByHandleW; // eax
  unsigned int v6; // r8d
  const char *v7; // r9
  size_t v8; // rsi
  wil::details::in1diag3 *v9; // rcx
  WCHAR *v10; // rdx
  DWORD v11; // eax
  unsigned int v12; // r8d
  const char *v13; // r9
  bool v14; // cf
  char v15; // al
  wil::details::in1diag3 *v16; // rcx
  WCHAR *v17; // rcx
  HRESULT v18; // eax
  wil::details::in1diag3 *v19; // rcx
  WCHAR *v20; // rcx
  HRESULT v21; // eax
  wil::details::in1diag3 *v22; // rcx
  LPWSTR *v23; // rcx
  int MountPoint; // eax
  wil::details::in1diag3 *v25; // rcx
  unsigned int v26; // ebx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-68h]
  CMountPoint *v32; // [rsp+40h] [rbp-48h] BYREF
  LPWSTR lpszFilePath[3]; // [rsp+48h] [rbp-40h] BYREF
  unsigned __int64 v34; // [rsp+60h] [rbp-28h]
  void *v35; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( !PathIsNetworkPathW(lpFileName) )
  {
    FileW = CreateFileW(lpFileName, 0x80u, 7u, 0LL, 3u, 0x2000000u, 0LL);
    v35 = FileW;
    if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      FinalPathNameByHandleW = GetFinalPathNameByHandleW(FileW, 0LL, 0, 0);
      v8 = FinalPathNameByHandleW;
      v9 = retaddr;
      if ( FinalPathNameByHandleW )
      {
        lpszFilePath[2] = 0LL;
        v34 = 7LL;
        LOWORD(lpszFilePath[0]) = 0;
        std::wstring::append(lpszFilePath, FinalPathNameByHandleW);
        v10 = (WCHAR *)lpszFilePath;
        if ( v34 >= 8 )
          v10 = lpszFilePath[0];
        v11 = GetFinalPathNameByHandleW(FileW, v10, v8, 0);
        if ( !v11 || (v14 = v11 < (unsigned int)v8, v15 = 0, !v14) )
          v15 = 1;
        v16 = retaddr;
        if ( !v15 )
        {
          v17 = (WCHAR *)lpszFilePath;
          if ( v34 >= 8 )
            v17 = lpszFilePath[0];
          v18 = PathCchStripToRoot(v17, v8);
          v19 = retaddr;
          if ( v18 >= 0 )
          {
            v20 = (WCHAR *)lpszFilePath;
            if ( v34 >= 8 )
              v20 = lpszFilePath[0];
            v21 = PathCchAddBackslash(v20, v8);
            v22 = retaddr;
            if ( v21 >= 0 )
            {
              v32 = 0LL;
              Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v32);
              v23 = lpszFilePath;
              if ( v34 >= 8 )
                v23 = (LPWSTR *)lpszFilePath[0];
              MountPoint = CMountPoint::GetMountPoint((__int64)v23, 1u, &v32);
              v25 = retaddr;
              if ( MountPoint >= 0 )
              {
                v26 = (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v32 + 472LL))(v32) == 0
                    ? 0x8007000F
                    : 0;
                Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v32);
                std::wstring::~wstring(lpszFilePath);
                wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v35);
                return v26;
              }
              goto LABEL_27;
            }
LABEL_26:
            wil::details::in1diag3::_Throw_Hr(
              v22,
              (void *)0x136C,
              (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
              (const char *)(unsigned int)v21,
              dwCreationDisposition);
LABEL_27:
            wil::details::in1diag3::_Throw_Hr(
              v25,
              (void *)0x136F,
              (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
              (const char *)(unsigned int)MountPoint,
              dwCreationDisposition);
            __debugbreak();
            return IsRemovableDevicePathHelper_::_1_::dtor_0(v29, v28, v30);
          }
LABEL_25:
          wil::details::in1diag3::_Throw_Hr(
            v19,
            (void *)0x136B,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
            (const char *)(unsigned int)v18,
            dwCreationDisposition);
          goto LABEL_26;
        }
LABEL_24:
        wil::details::in1diag3::_Throw_GetLastError(v16, (void *)0x136A, v12, v13);
        goto LABEL_25;
      }
    }
    else
    {
      wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x1360, v3, v4);
    }
    wil::details::in1diag3::_Throw_GetLastError(v9, (void *)0x1364, v6, v7);
    goto LABEL_24;
  }
  return 2147500037LL;
}
