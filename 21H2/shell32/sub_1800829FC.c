/*
 * XREFs of sub_1800829FC @ 0x1800829FC
 * Callers:
 *     sub_18003A35C @ 0x18003A35C (sub_18003A35C.c)
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x18003BF50 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     sub_18005223C @ 0x18005223C (sub_18005223C.c)
 *     SHELL32_AddToFrontIconTable_0 @ 0x18008282C (SHELL32_AddToFrontIconTable_0.c)
 *     sub_1800828D8 @ 0x1800828D8 (sub_1800828D8.c)
 *     SHELL32_AddToBackIconTable_0 @ 0x18008297C (SHELL32_AddToBackIconTable_0.c)
 *     SHELL32_907 @ 0x180290540 (SHELL32_907.c)
 *     SHELL32_SHAddSparseIcon_0 @ 0x18029073C (SHELL32_SHAddSparseIcon_0.c)
 * Callees:
 *     <none>
 */

__int64 sub_1800829FC()
{
  unsigned int v0; // edi
  _DWORD *v2; // rbx

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v2 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v2 == GetCurrentThreadId()) )
  {
    if ( qword_180702440 )
      return 1;
  }
  return v0;
}
