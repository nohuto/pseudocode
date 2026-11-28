/*
 * XREFs of Shell_GetCachedImageIndex @ 0x18028AE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall Shell_GetCachedImageIndex(PCWSTR pwszIconPath, int iIconIndex, UINT uIconFlags)
{
  return Shell_GetCachedImageIndexW(pwszIconPath, iIconIndex, uIconFlags);
}
