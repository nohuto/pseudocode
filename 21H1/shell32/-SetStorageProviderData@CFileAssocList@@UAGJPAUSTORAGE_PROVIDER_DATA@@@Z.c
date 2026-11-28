/*
 * XREFs of ?SetStorageProviderData@CFileAssocList@@UAGJPAUSTORAGE_PROVIDER_DATA@@@Z @ 0x69970F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileAssocList::SetStorageProviderData(CFileAssocList *this, struct STORAGE_PROVIDER_DATA *a2)
{
  *((_DWORD *)this + 7) = *(_DWORD *)a2;
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 1);
  return 0;
}
