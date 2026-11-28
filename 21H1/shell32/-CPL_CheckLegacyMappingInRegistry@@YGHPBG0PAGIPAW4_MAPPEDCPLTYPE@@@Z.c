/*
 * XREFs of ?CPL_CheckLegacyMappingInRegistry@@YGHPBG0PAGIPAW4_MAPPEDCPLTYPE@@@Z @ 0x69A7E47A
 * Callers:
 *     ?CPL_CheckLegacyMappings@@YGHPAUCPLEXECINFO@@PAW4_MAPPEDCPLTYPE@@@Z @ 0x69A7E52C (-CPL_CheckLegacyMappings@@YGHPAUCPLEXECINFO@@PAW4_MAPPEDCPLTYPE@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CPL_GetLegacyMappingFromRegkey@@YGHPBGPAGIPAW4_MAPPEDCPLTYPE@@@Z @ 0x69A7E702 (-CPL_GetLegacyMappingFromRegkey@@YGHPBGPAGIPAW4_MAPPEDCPLTYPE@@@Z.c)
 */

int __userpurge CPL_CheckLegacyMappingInRegistry@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        enum _MAPPEDCPLTYPE *a7)
{
  int v7; // eax
  int LegacyMappingFromRegkey; // esi
  const unsigned __int16 *v9; // ecx
  const unsigned __int16 *v10; // ecx
  unsigned int v12; // [esp+0h] [ebp-21Ch]
  enum _MAPPEDCPLTYPE *v13; // [esp+4h] [ebp-218h]
  unsigned __int16 v15[260]; // [esp+10h] [ebp-20Ch] BYREF

  v7 = a2;
  LegacyMappingFromRegkey = 0;
  if ( a1 )
  {
    if ( StringCchPrintfW(
           (va_list)a3,
           v15,
           260,
           L"%s\\%s\\%s",
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Legacy CPL Map",
           a2,
           a1) >= 0 )
    {
      LegacyMappingFromRegkey = CPL_GetLegacyMappingFromRegkey(v9, a5, v12, v13);
      if ( LegacyMappingFromRegkey )
        return LegacyMappingFromRegkey;
    }
    v7 = a2;
  }
  if ( StringCchPrintfW(
         (va_list)a3,
         v15,
         260,
         L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Legacy CPL Map",
         v7) >= 0 )
    return CPL_GetLegacyMappingFromRegkey(v10, a5, v12, v13);
  return LegacyMappingFromRegkey;
}
