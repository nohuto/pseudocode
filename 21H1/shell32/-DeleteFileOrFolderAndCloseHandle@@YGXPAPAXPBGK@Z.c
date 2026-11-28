/*
 * XREFs of ?DeleteFileOrFolderAndCloseHandle@@YGXPAPAXPBGK@Z @ 0x69C1323B
 * Callers:
 *     ??1CFSItemResources@@AAE@XZ @ 0x69C11BE2 (--1CFSItemResources@@AAE@XZ.c)
 *     ?CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z @ 0x69C12F20 (-CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z.c)
 *     ?DestinationCreate@CFSTransfer@@AAEJPBG_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C132EF (-DestinationCreate@CFSTransfer@@AAEJPBG_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?ProtectItemToEnterpriseId@@YGJPBGKKPAU_SECURITY_ATTRIBUTES@@K0AAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x69C14EB3 (-ProtectItemToEnterpriseId@@YGJPBGKKPAU_SECURITY_ATTRIBUTES@@K0AAV-$unique_any_t@V-$unique_stora.c)
 * Callees:
 *     ?DeleteFileWithRetry@@YG_NPBG@Z @ 0x69C132AB (-DeleteFileWithRetry@@YG_NPBG@Z.c)
 */

void __userpurge DeleteFileOrFolderAndCloseHandle(
        const WCHAR *a1@<edx>,
        HANDLE *a2@<ecx>,
        void **a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  const unsigned __int16 *v7; // [esp+0h] [ebp-Ch]

  if ( *a2 != (HANDLE)-1 )
  {
    CloseHandle(*a2);
    *a2 = (HANDLE)-1;
  }
  if ( ((unsigned __int8)a3 & 0x10) != 0 )
  {
    if ( !RemoveDirectoryW(a1) && ((unsigned __int8)a3 & 1) != 0 )
    {
      SetFileAttributesW(a1, (unsigned int)a3 & 0xFFFFFFFE);
      RemoveDirectoryW(a1);
    }
  }
  else if ( !DeleteFileW(a1) && ((unsigned __int8)a3 & 1) != 0 )
  {
    SetFileAttributesW(a1, (unsigned int)a3 & 0xFFFFFFFE);
    DeleteFileWithRetry(v7);
  }
}
