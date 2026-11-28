/*
 * XREFs of _CompareStringOrdinal@20 @ 0x6997D181
 * Callers:
 *     ?GetPropStoreForConnectedUser@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69CF596F (-GetPropStoreForConnectedUser@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?GetPropertyValue@CItemCommandBase@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x69CF60E0 (-GetPropertyValue@CItemCommandBase@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall CompareStringOrdinal(LPCWCH lpString1, int cchCount1, LPCWCH lpString2, int cchCount2, BOOL bIgnoreCase)
{
  return __imp__CompareStringOrdinal@20(lpString1, cchCount1, lpString2, cchCount2, bIgnoreCase);
}
