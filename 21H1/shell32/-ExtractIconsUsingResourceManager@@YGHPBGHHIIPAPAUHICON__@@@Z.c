/*
 * XREFs of ?ExtractIconsUsingResourceManager@@YGHPBGHHIIPAPAUHICON__@@@Z @ 0x698A5997
 * Callers:
 *     _SHDefExtractIconW@24 @ 0x69920FD0 (_SHDefExtractIconW@24.c)
 *     ?_ExtractIcons@@YGHPBGHHHPAPAUHICON__@@PAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x69AA12E1 (-_ExtractIcons@@YGHPBGHHHPAPAUHICON__@@PAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 * Callees:
 *     ?_ExtractIconsFromImage@@YGH_NPBGHIPAPAUHICON__@@@Z @ 0x698A59EF (-_ExtractIconsFromImage@@YGH_NPBGHIPAPAUHICON__@@@Z.c)
 *     ?IsSupportedImageFomatForExtractingIcons@@YGHPBG@Z @ 0x698A6BD0 (-IsSupportedImageFomatForExtractingIcons@@YGHPBG@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge ExtractIconsUsingResourceManager@<eax>(
        unsigned int a1@<ecx>,
        const unsigned __int16 *a2,
        int a3,
        unsigned __int16 *a4,
        void *a5,
        unsigned int a6,
        HICON *a7)
{
  __int64 v7; // rdi
  size_t v9; // [esp-4h] [ebp-14h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-10h]
  unsigned int v11; // [esp+0h] [ebp-10h]
  HICON *v12; // [esp+4h] [ebp-Ch]

  LODWORD(v9) = 4 * (_DWORD)a4;
  v7 = a1;
  memset(a5, 0, v9);
  if ( IsSupportedImageFomatForExtractingIcons(v10) || !ResourceManagerQueueIsResourceReference(v7) )
    HIDWORD(v7) = _ExtractIconsFromImage((bool)a2, a4, a5, v11, v12);
  return HIDWORD(v7);
}
