/*
 * XREFs of ?GetStorageProviderData@CAssocSyncRootShellElement@@UAGJPAUSTORAGE_PROVIDER_DATA@@@Z @ 0x6996FD00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocSyncRootShellElement::GetStorageProviderData(
        CAssocSyncRootShellElement *this,
        struct STORAGE_PROVIDER_DATA *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 1);
  *((_DWORD *)a2 + 1) = *((_DWORD *)this + 2);
  return 0;
}
