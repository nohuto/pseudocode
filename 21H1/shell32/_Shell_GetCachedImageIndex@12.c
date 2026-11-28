/*
 * XREFs of _Shell_GetCachedImageIndex@12 @ 0x69AA14F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Shell_GetCachedImageIndex(PCWSTR pwszIconPath, int iIconIndex, UINT uIconFlags)
{
  return Shell_GetCachedImageIndexW(pwszIconPath, iIconIndex, uIconFlags);
}
