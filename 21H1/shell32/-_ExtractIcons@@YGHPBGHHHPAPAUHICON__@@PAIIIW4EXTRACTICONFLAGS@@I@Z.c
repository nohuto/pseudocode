/*
 * XREFs of ?_ExtractIcons@@YGHPBGHHHPAPAUHICON__@@PAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x69AA12E1
 * Callers:
 *     _SHDefExtractIconW@24 @ 0x69920FD0 (_SHDefExtractIconW@24.c)
 * Callees:
 *     ?ExtractIconsUsingResourceManager@@YGHPBGHHIIPAPAUHICON__@@@Z @ 0x698A5997 (-ExtractIconsUsingResourceManager@@YGHPBGHHIIPAPAUHICON__@@@Z.c)
 *     _SHPrivateExtractIcons@36 @ 0x69956F4F (_SHPrivateExtractIcons@36.c)
 */

signed int __fastcall _ExtractIcons(
        const WCHAR *a1,
        int a2,
        unsigned __int16 *a3,
        int a4,
        HICON *phicon,
        int a6,
        unsigned __int16 *nIcons,
        UINT flags,
        int a9,
        char a10)
{
  signed int result; // eax
  int v12; // ecx
  unsigned int v13; // [esp+0h] [ebp-8h]
  HICON *v14; // [esp+4h] [ebp-4h]

  result = SHPrivateExtractIcons(a1, a2, (unsigned int)a3, a4, phicon, 0, (UINT)nIcons, flags, 1);
  if ( (a10 & 8) != 0 && result <= 0 )
    return ExtractIconsUsingResourceManager((unsigned int)a1, a3, v12, nIcons, phicon, v13, v14);
  return result;
}
