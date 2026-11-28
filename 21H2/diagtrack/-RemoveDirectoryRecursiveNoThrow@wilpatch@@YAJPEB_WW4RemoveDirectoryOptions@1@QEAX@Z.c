/*
 * XREFs of ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z @ 0x18015B044
 * Callers:
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180147EE4 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z @ 0x18015B044 (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18020098C (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18007EB4C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007EB70 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x180099F70 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011E2F0 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180145AC4 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YAH0@Z@details@wil.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?is_extended_length_path@wil@@YA_NPEB_W@Z @ 0x180157FE0 (-is_extended_length_path@wil@@YA_NPEB_W@Z.c)
 *     ?path_is_dot_or_dotdot@wil@@YA_NPEB_W@Z @ 0x1801581A8 (-path_is_dot_or_dotdot@wil@@YA_NPEB_W@Z.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEA_W_KPEA_K@Z@wistd@@@Z @ 0x1801598E8 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6A.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@0@PEB_W_K@Z @ 0x18015A02C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXP.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18015A2B0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z @ 0x18015B044 (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z.c)
 *     ?TryCreateFileCanRecurseIntoDirectory@wilpatch@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEB_WPEAU_WIN32_FIND_DATAW@@KK@Z @ 0x18015C278 (-TryCreateFileCanRecurseIntoDirectory@wilpatch@@YA-AV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 */

__int64 __fastcall wilpatch::RemoveDirectoryRecursiveNoThrow(char *a1, const wchar_t *a2, void *a3)
{
  int v4; // r14d
  const char *v6; // r9
  const WCHAR *v7; // rbx
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // r9
  ULONG v11; // edi
  int v12; // eax
  HRESULT v13; // eax
  const wchar_t *v14; // rdx
  HANDLE FirstFileW; // rdi
  const char *v16; // r9
  __int64 v17; // rdx
  unsigned int LastError; // eax
  HRESULT v19; // eax
  int v20; // eax
  const char *v21; // r9
  const char *v22; // r9
  DWORD FileAttributesW; // eax
  DWORD v24; // eax
  DWORD v25; // eax
  unsigned int v26; // eax
  DWORD v27; // eax
  __int64 v28; // rdx
  PWSTR v30; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszPathOut; // [rsp+38h] [rbp-C8h] BYREF
  char FileInformation[8]; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v33; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE hFile; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR pszPathIn; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v36[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v37[15]; // [rsp+68h] [rbp-98h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  pszPathIn = 0LL;
  v4 = (int)a2;
  if ( wil::is_extended_length_path((const wchar_t *)a1, a2) )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>>(
      &hFile,
      a1,
      0xFFFFFFFFFFFFFFFFuLL,
      v6);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::operator=(
      (void **)&pszPathIn,
      &hFile);
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hFile);
    v7 = pszPathIn;
    if ( !pszPathIn )
    {
      v8 = -2147024882;
      v9 = 68LL;
      v10 = 2147942414LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
        (const char *)v10);
      goto LABEL_58;
    }
    v11 = 16;
  }
  else
  {
    hFile = a1;
    v37[0] = off_1802DFD70;
    v37[1] = &hFile;
    v37[13] = v37;
    v12 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>,256>(
            (__int64)&pszPathIn,
            (__int64)v36);
    v8 = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v9 = 76LL;
      goto LABEL_7;
    }
    v7 = pszPathIn;
    v11 = 1;
  }
  ppszPathOut = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
    (void **)&ppszPathOut,
    0LL);
  v13 = PathAllocCombine(v7, L"*", v11, &ppszPathOut);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
      (const char *)(unsigned int)v13);
    goto LABEL_57;
  }
  FirstFileW = FindFirstFileW(ppszPathOut, &FindFileData);
  v33 = FirstFileW;
  if ( (((unsigned __int64)FirstFileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v17 = 85LL;
LABEL_13:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v17,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
                  v16);
LABEL_14:
    v8 = LastError;
    goto LABEL_56;
  }
  while ( 1 )
  {
    if ( (FindFileData.dwFileAttributes & 0x10) != 0 && wil::path_is_dot_or_dotdot((wil *)FindFileData.cFileName, v14) )
      goto LABEL_34;
    v30 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
      (void **)&v30,
      0LL);
    v19 = PathAllocCombine(v7, FindFileData.cFileName, 0x18u, &v30);
    v8 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
        (const char *)(unsigned int)v19);
      goto LABEL_55;
    }
    if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
      break;
    wilpatch::TryCreateFileCanRecurseIntoDirectory(&hFile, v30, &FindFileData);
    if ( (char *)hFile - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      if ( (FindFileData.dwFileAttributes & 0x400) == 0 )
      {
        v27 = GetLastError();
        if ( !v27 )
        {
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hFile);
          wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v30);
          goto LABEL_45;
        }
        v26 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x73,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
                (const char *)v27);
LABEL_41:
        v8 = v26;
        goto LABEL_22;
      }
      if ( !RemoveDirectoryW(v30) )
      {
        v26 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x6E,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
                v21);
        goto LABEL_41;
      }
    }
    else
    {
      v20 = wilpatch::RemoveDirectoryRecursiveNoThrow(v30, v4 & 0xFFFFFFFE);
      v8 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x69,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
          (const char *)(unsigned int)v20);
LABEL_22:
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hFile);
        goto LABEL_55;
      }
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hFile);
LABEL_33:
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v30);
LABEL_34:
    if ( !FindNextFileW(FirstFileW, &FindFileData) )
    {
      v25 = GetLastError();
      if ( v25 == 18 )
      {
        if ( (v4 & 1) == 0 )
        {
          if ( a3 == (void *)-1LL )
          {
            if ( !RemoveDirectoryW(v7) )
            {
              v17 = 167LL;
              goto LABEL_13;
            }
          }
          else
          {
            FileInformation[0] = 1;
            if ( !SetFileInformationByHandle(a3, FileDispositionInfo, FileInformation, 1u) )
            {
              v17 = 163LL;
              goto LABEL_13;
            }
          }
        }
      }
      else if ( v25 )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x99,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
                      (const char *)v25);
        goto LABEL_14;
      }
LABEL_45:
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>((__int64 *)&v33);
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&ppszPathOut);
      v8 = 0;
      goto LABEL_58;
    }
  }
  if ( DeleteFileW(v30) )
    goto LABEL_33;
  if ( (v4 & 2) != 0 && GetLastError() == 5 )
  {
    FileAttributesW = GetFileAttributesW(v30);
    if ( (FileAttributesW & 1) == 0 )
    {
      v28 = 130LL;
      goto LABEL_47;
    }
    v24 = FileAttributesW & 0xFFFFFFFE;
    if ( !v24 )
      v24 = 128;
    SetFileAttributesW(v30, v24);
    if ( !DeleteFileW(v30) )
    {
      v28 = 141LL;
      goto LABEL_47;
    }
    goto LABEL_33;
  }
  v28 = 126LL;
LABEL_47:
  v8 = wil::details::in1diag3::Return_GetLastError(
         retaddr,
         (void *)v28,
         (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
         v22);
LABEL_55:
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v30);
LABEL_56:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>((__int64 *)&v33);
LABEL_57:
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&ppszPathOut);
LABEL_58:
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&pszPathIn);
  return v8;
}
