/*
 * XREFs of ?CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z @ 0x1804629CC
 * Callers:
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x1804634B8 (-DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801DCB68 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1802390FC (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?ProtectItemToEnterpriseId@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@K0AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18046561C (-ProtectItemToEnterpriseId@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@K0AEAV-$unique_any_t@V-$unique_st.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateFileWithSize(
        WCHAR *lpFileName,
        int a2,
        DWORD a3,
        struct _SECURITY_ATTRIBUTES *a4,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        unsigned __int64 a7,
        const unsigned __int16 *a8,
        void **a9)
{
  DWORD v10; // edx
  HANDLE FileW; // rax
  __int64 v12; // rbx
  signed int LastError; // eax
  int v14; // edi
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  HANDLE v18; // rax
  HANDLE v19; // rax
  signed int v20; // eax
  unsigned __int64 v21; // rax
  const char *v22; // r9
  __int64 v23; // rdx
  HANDLE hFile; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 FileInformation; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a9 = (void *)-1LL;
  hFile = (HANDLE)-1LL;
  v10 = a2 | 0x100080;
  if ( (dwFlagsAndAttributes & 0x10) != 0 )
  {
    FileW = CreateFileW(lpFileName, v10, a3 | 1, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      FileW);
    v12 = (__int64)hFile;
    if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v14 = 0;
    }
    else
    {
      LastError = GetLastError();
      v14 = LastError;
      if ( LastError > 0 )
        v14 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v14 < 0 )
    {
      if ( v14 == -2147024891 )
        goto LABEL_33;
      v15 = 2219LL;
      goto LABEL_20;
    }
    v16 = ProtectItemToEnterpriseId(lpFileName, dwFlagsAndAttributes, (__int64)a8, &hFile);
    v14 = v16;
    if ( v16 < 0 )
    {
      v17 = 2223LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        (const char *)(unsigned int)v16);
      v12 = (__int64)hFile;
      goto LABEL_33;
    }
    v18 = hFile;
    goto LABEL_32;
  }
  v19 = CreateFileW(lpFileName, v10, a3, 0LL, dwCreationDisposition, dwFlagsAndAttributes, 0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hFile,
    v19);
  v12 = (__int64)hFile;
  if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v14 = 0;
  }
  else
  {
    v20 = GetLastError();
    v14 = v20;
    if ( v20 > 0 )
      v14 = (unsigned __int16)v20 | 0x80070000;
  }
  if ( v14 >= 0 )
  {
    v16 = ProtectItemToEnterpriseId(lpFileName, dwFlagsAndAttributes, (__int64)a8, &hFile);
    v14 = v16;
    if ( v16 < 0 )
    {
      v17 = 2240LL;
      goto LABEL_23;
    }
    v21 = 0LL;
    if ( a7 > 0x400 )
      v21 = a7;
    FileInformation = v21;
    v12 = (__int64)hFile;
    if ( SetFileInformationByHandle(hFile, FileAllocationInfo, &FileInformation, 8u) )
    {
      if ( v12 != -1 )
      {
        v18 = (HANDLE)v12;
LABEL_32:
        v12 = -1LL;
        v14 = 0;
        *a9 = v18;
        goto LABEL_33;
      }
      v23 = 2262LL;
    }
    else
    {
      v23 = 2259LL;
    }
    v14 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)v23,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
            v22);
    goto LABEL_33;
  }
  if ( v14 != -2147024816 && v14 != -2147024891 )
  {
    v15 = 2236LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      (const char *)(unsigned int)v14);
  }
LABEL_33:
  if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v12);
  return (unsigned int)v14;
}
