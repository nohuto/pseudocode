/*
 * XREFs of ?SetStorageProviderData@CAssocSyncRootShellElement@@UAGJPAUSTORAGE_PROVIDER_DATA@@@Z @ 0x6996FD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocSyncRootShellElement::SetStorageProviderData(
        CAssocSyncRootShellElement *this,
        struct STORAGE_PROVIDER_DATA *a2)
{
  *((_DWORD *)this + 1) = *(_DWORD *)a2;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 1);
  return 0;
}
