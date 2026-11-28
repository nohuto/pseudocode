/*
 * XREFs of _SHExtractIconsW@32 @ 0x69A10730
 * Callers:
 *     <none>
 * Callees:
 *     _SHPrivateExtractIcons@36 @ 0x69956F4F (_SHPrivateExtractIcons@36.c)
 */

UINT __stdcall SHExtractIconsW(
        LPCWSTR szFileName,
        int a2,
        unsigned int cxIcon,
        int a4,
        HICON *phicon,
        UINT *a6,
        UINT nIcons,
        UINT flags)
{
  return SHPrivateExtractIcons(szFileName, a2, cxIcon, a4, phicon, a6, nIcons, flags, 0);
}
