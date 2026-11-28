/*
 * XREFs of ?_InterfaceFromRFI@CResultsFolder@@AAEJPAURESULT_FOLDER_ITEM@@ABU_GUID@@PAPAX@Z @ 0x69BB45A7
 * Callers:
 *     ?QueryFolderInterface@CResultsFolder@@UAGJKABU_GUID@@PAPAX@Z @ 0x69BB3950 (-QueryFolderInterface@CResultsFolder@@UAGJKABU_GUID@@PAPAX@Z.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69BB3A30 (-QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 */

HRESULT __thiscall CResultsFolder::_InterfaceFromRFI(
        CResultsFolder *this,
        void **ppv,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT result; // eax

  if ( *ppv )
    return (**(int (__thiscall ***)(_DWORD, _DWORD, const struct _GUID *, void **))*ppv)(
             **(_DWORD **)*ppv,
             *ppv,
             a3,
             a4);
  result = SHBindToObject(0, (LPCITEMIDLIST)(ppv + 1), 0, &_GUID_000214e6_0000_0000_c000_000000000046, ppv);
  if ( result >= 0 )
    return (**(int (__thiscall ***)(_DWORD, _DWORD, const struct _GUID *, void **))*ppv)(
             **(_DWORD **)*ppv,
             *ppv,
             a3,
             a4);
  return result;
}
