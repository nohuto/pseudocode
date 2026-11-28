/*
 * XREFs of ?_MakeComCatCacheKey@@YGJABU_GUID@@PAGK@Z @ 0x69AD5786
 * Callers:
 *     ?_ReadClassesOfCategory@@YGJABU_GUID@@PAPAU_DSA@@PBG@Z @ 0x69AD57DC (-_ReadClassesOfCategory@@YGJABU_GUID@@PAPAU_DSA@@PBG@Z.c)
 *     ?_WriteClassesOfCategory@@YGJABU_GUID@@H@Z @ 0x69AD59C3 (-_WriteClassesOfCategory@@YGJABU_GUID@@H@Z.c)
 *     _SHDoesComCatCacheExist@8 @ 0x69AD5B9C (_SHDoesComCatCacheExist@8.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _MakeComCatCacheKey@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        va_list a3@<edi>,
        const struct _GUID *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  int result; // eax
  _BYTE v8[80]; // [esp+4h] [ebp-54h] BYREF

  result = SHStringFromGUIDW(a2, v8, 39);
  if ( result >= 0 )
    return StringCchPrintfW(
             a3,
             a1,
             260,
             L"%s\\%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\Component Categories",
             v8,
             L"Enum");
  return result;
}
