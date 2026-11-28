/*
 * XREFs of sub_180084898 @ 0x180084898
 * Callers:
 *     SHGetImageList @ 0x1800756B0 (SHGetImageList.c)
 *     Shell_GetImageLists @ 0x180081E10 (Shell_GetImageLists.c)
 *     sub_180082228 @ 0x180082228 (sub_180082228.c)
 *     sub_18008413C @ 0x18008413C (sub_18008413C.c)
 *     sub_1800841DC @ 0x1800841DC (sub_1800841DC.c)
 *     sub_180084760 @ 0x180084760 (sub_180084760.c)
 *     sub_18009B024 @ 0x18009B024 (sub_18009B024.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     sub_180276660 @ 0x180276660 (sub_180276660.c)
 * Callees:
 *     <none>
 */

__int64 sub_180084898()
{
  unsigned int v0; // edi
  _DWORD *v2; // rbx

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
    return 1;
  v2 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
  if ( GetCurrentThreadId() == *v2 )
    return 1;
  return v0;
}
