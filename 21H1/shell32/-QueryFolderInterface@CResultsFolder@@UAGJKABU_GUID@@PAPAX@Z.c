/*
 * XREFs of ?QueryFolderInterface@CResultsFolder@@UAGJKABU_GUID@@PAPAX@Z @ 0x69BB3950
 * Callers:
 *     ?CompareIDs@CResultsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BB2300 (-CompareIDs@CResultsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_InterfaceFromRFI@CResultsFolder@@AAEJPAURESULT_FOLDER_ITEM@@ABU_GUID@@PAPAX@Z @ 0x69BB45A7 (-_InterfaceFromRFI@CResultsFolder@@AAEJPAURESULT_FOLDER_ITEM@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CResultsFolder::QueryFolderInterface(
        CResultsFolder *this,
        unsigned int i,
        const struct _GUID *i_4,
        void **a4)
{
  int v4; // edi
  void **Ptr; // eax
  CResultsFolder *v6; // ecx
  INT_PTR v8; // [esp-4h] [ebp-10h]

  *a4 = 0;
  v4 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  LODWORD(v8) = i;
  Ptr = (void **)g_pfn_DPA_GetPtr(*((HDPA *)this + 12), v8);
  if ( Ptr )
    v4 = CResultsFolder::_InterfaceFromRFI(v6, Ptr, i_4, a4);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return v4;
}
