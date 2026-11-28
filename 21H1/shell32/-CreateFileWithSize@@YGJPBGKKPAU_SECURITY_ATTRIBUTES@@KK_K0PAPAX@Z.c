/*
 * XREFs of ?CreateFileWithSize@@YGJPBGKKPAU_SECURITY_ATTRIBUTES@@KK_K0PAPAX@Z @ 0x69C12D50
 * Callers:
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AAEJPBG_KKKKKKKPAPAX@Z @ 0x69C13522 (-DestinationCreateRetryLoop@CFSTransfer@@AAEJPBG_KKKKKKKPAPAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699623BF (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6GHPAX@Z$1-CloseHandle@@Y.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??B?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QBE_NXZ @ 0x69987A53 (--B-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6GHPAX@Z$1-CloseHandle@@Y.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?ProtectItemToEnterpriseId@@YGJPBGKKPAU_SECURITY_ATTRIBUTES@@K0AAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x69C14EB3 (-ProtectItemToEnterpriseId@@YGJPBGKKPAU_SECURITY_ATTRIBUTES@@K0AAV-$unique_any_t@V-$unique_stora.c)
 */

void *__userpurge CreateFileWithSize@<eax>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        DWORD dwShareMode,
        unsigned int a4,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        unsigned int a7,
        unsigned int a8,
        unsigned __int64 a9,
        const unsigned __int16 *a10,
        void **a11)
{
  int v11; // ecx
  signed int v12; // eax
  void *v13; // esi
  bool v14; // sf
  int v15; // ecx
  signed int LastError; // eax
  bool v17; // sf
  unsigned int v18; // ecx
  unsigned int v19; // eax
  HANDLE v20; // esi
  void *v22; // [esp+0h] [ebp-40h]
  const char *v23; // [esp+4h] [ebp-3Ch]
  const char *v24; // [esp+8h] [ebp-38h]
  _DWORD FileInformation[3]; // [esp+20h] [ebp-20h] BYREF
  HANDLE hFile[5]; // [esp+2Ch] [ebp-14h] BYREF
  void *retaddr; // [esp+44h] [ebp+4h]

  hFile[0] = (HANDLE)-1;
  *(_DWORD *)HIDWORD(a9) = -1;
  hFile[4] = 0;
  if ( (dwFlagsAndAttributes & 0x10) == 0 )
  {
    hFile[0] = CreateFileW(a2, a1 | 0x100080, dwShareMode, 0, dwCreationDisposition, dwFlagsAndAttributes, 0);
    if ( wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::operator bool(hFile) )
    {
      v13 = 0;
    }
    else
    {
      LastError = GetLastError();
      v13 = (void *)LastError;
      v17 = LastError < 0;
      if ( LastError <= 0 )
        goto LABEL_17;
      v13 = (void *)((unsigned __int16)LastError | 0x80070000);
    }
    v17 = (int)v13 < 0;
LABEL_17:
    if ( v17 )
    {
      if ( v13 != (void *)-2147024816 && v13 != (void *)-2147024891 )
        goto LABEL_22;
      goto LABEL_32;
    }
    v13 = (void *)ProtectItemToEnterpriseId(a2, dwShareMode, v15, dwFlagsAndAttributes, a9, (int)hFile);
    if ( (int)v13 >= 0 )
    {
      v18 = a8;
      if ( a8 )
      {
        v19 = a7;
      }
      else
      {
        v19 = a7;
        if ( a7 <= 0x400 )
        {
          v19 = 0;
          v18 = 0;
        }
      }
      v20 = hFile[0];
      FileInformation[0] = v19;
      FileInformation[1] = v18;
      if ( !SetFileInformationByHandle(hFile[0], FileAllocationInfo, FileInformation, 8u) || v20 == (HANDLE)-1 )
      {
        v13 = (void *)wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
                        v22,
                        (unsigned int)v23,
                        v24);
        goto LABEL_32;
      }
      *(_DWORD *)HIDWORD(a9) = v20;
LABEL_31:
      hFile[0] = (HANDLE)-1;
      v13 = 0;
      goto LABEL_32;
    }
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v13,
      (unsigned int)v22,
      v23,
      (int)v24);
    goto LABEL_32;
  }
  hFile[0] = CreateFileW(a2, a1 | 0x100080, dwShareMode | 1, 0, 3u, dwFlagsAndAttributes, 0);
  if ( wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::operator bool(hFile) )
  {
    v13 = 0;
  }
  else
  {
    v12 = GetLastError();
    v13 = (void *)v12;
    v14 = v12 < 0;
    if ( v12 <= 0 )
      goto LABEL_7;
    v13 = (void *)((unsigned __int16)v12 | 0x80070000);
  }
  v14 = (int)v13 < 0;
LABEL_7:
  if ( !v14 )
  {
    v13 = (void *)ProtectItemToEnterpriseId(a2, dwShareMode | 1, v11, dwFlagsAndAttributes, a9, (int)hFile);
    if ( (int)v13 >= 0 )
    {
      *(_DWORD *)HIDWORD(a9) = hFile[0];
      goto LABEL_31;
    }
    goto LABEL_22;
  }
  if ( v13 != (void *)-2147024891 )
    goto LABEL_22;
LABEL_32:
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>((int *)hFile);
  return v13;
}
