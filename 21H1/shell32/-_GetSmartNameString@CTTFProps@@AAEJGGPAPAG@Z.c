/*
 * XREFs of ?_GetSmartNameString@CTTFProps@@AAEJGGPAPAG@Z @ 0x69BBCA3A
 * Callers:
 *     ?GetVersion@CTTFProps@@UAEJPAPAG@Z @ 0x69BBBED0 (-GetVersion@CTTFProps@@UAEJPAPAG@Z.c)
 *     ?_GetNameFromTable@CTTFProps@@AAEJGPAPAG@Z @ 0x69BBC723 (-_GetNameFromTable@CTTFProps@@AAEJGPAPAG@Z.c)
 *     ?_TTCGetUniqueNames@CTTFProps@@AAEJQAPAGKPAK@Z @ 0x69BBD06A (-_TTCGetUniqueNames@CTTFProps@@AAEJQAPAGKPAK@Z.c)
 * Callees:
 *     ?_GetNameString@CTTFProps@@AAEJGGGPAPAGH@Z @ 0x69BBC7E5 (-_GetNameString@CTTFProps@@AAEJGGGPAPAGH@Z.c)
 */

int __userpurge CTTFProps::_GetSmartNameString@<eax>(
        CTTFProps *this@<ecx>,
        int a2@<ebx>,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 **a5)
{
  LANGID UserDefaultUILanguage; // ax
  int result; // eax

  UserDefaultUILanguage = GetUserDefaultUILanguage();
  result = CTTFProps::_GetNameString(this, a2, 3u, UserDefaultUILanguage, a4, a5, 0);
  if ( result == 1 )
  {
    result = CTTFProps::_GetNameString(this, a2, 3u, 0x409u, a4, a5, 0);
    if ( result == 1 )
      return CTTFProps::_GetNameString(this, a2, 0, 0, a4, a5, 1);
  }
  return result;
}
