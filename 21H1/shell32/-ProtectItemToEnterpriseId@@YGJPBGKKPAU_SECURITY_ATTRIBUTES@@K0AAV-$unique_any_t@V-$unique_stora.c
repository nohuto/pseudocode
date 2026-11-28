/*
 * XREFs of ?ProtectItemToEnterpriseId@@YGJPBGKKPAU_SECURITY_ATTRIBUTES@@K0AAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x69C14EB3
 * Callers:
 *     ?CreateFileWithSize@@YGJPBGKKPAU_SECURITY_ATTRIBUTES@@KK_K0PAPAX@Z @ 0x69C12D50 (-CreateFileWithSize@@YGJPBGKKPAU_SECURITY_ATTRIBUTES@@KK_K0PAPAX@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x699469EF (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YGXPAPAXPBGK@Z @ 0x69C1323B (-DeleteFileOrFolderAndCloseHandle@@YGXPAPAXPBGK@Z.c)
 */

int __fastcall ProtectItemToEnterpriseId(
        LPCWSTR lpFileName,
        int a2,
        DWORD dwShareMode,
        int a4,
        void **dwFlagsAndAttributes,
        int a6,
        HANDLE *a7)
{
  void *v9; // eax
  HANDLE FileW; // eax
  HANDLE v11; // ecx
  HANDLE v12; // ebx
  const unsigned __int16 *v14; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v15; // [esp+0h] [ebp-Ch]
  unsigned int v16; // [esp+0h] [ebp-Ch]
  unsigned int v17; // [esp+0h] [ebp-Ch]
  const char *v18; // [esp+4h] [ebp-8h]
  unsigned int v19; // [esp+4h] [ebp-8h]
  const char *v20; // [esp+4h] [ebp-8h]
  const char *v21; // [esp+4h] [ebp-8h]
  int v22; // [esp+8h] [ebp-4h]
  int v23; // [esp+8h] [ebp-4h]

  if ( a6 )
  {
    if ( *a7 != (HANDLE)-1 )
    {
      CloseHandle(*a7);
      *a7 = (HANDLE)-1;
    }
    v9 = (void *)ProtectFileToIdentity(lpFileName, a6, 1);
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        v9,
        (unsigned int)v14,
        v18,
        v22);
      DeleteFileOrFolderAndCloseHandle(lpFileName, a7, dwFlagsAndAttributes, v15, v19);
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        (void *)0x80070164,
        v16,
        v20,
        v23);
      return -2147024540;
    }
    FileW = CreateFileW(lpFileName, a2 | 0x100080, dwShareMode, 0, 3u, (DWORD)dwFlagsAndAttributes, 0);
    v11 = *a7;
    v12 = FileW;
    if ( *a7 != (HANDLE)-1 )
    {
      if ( v11 )
        wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(v11);
    }
    *a7 = v12;
    if ( v12 == (HANDLE)-1 )
    {
      DeleteFileOrFolderAndCloseHandle(lpFileName, a7, dwFlagsAndAttributes, v14, (unsigned int)v18);
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        (void *)0x80070164,
        v17,
        v21,
        v22);
      return -2147024540;
    }
  }
  return 0;
}
