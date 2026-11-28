/*
 * XREFs of ?GetShellIconLocationCommaIndex@@YGJW4SHSTOCKICONID@@PAGI@Z @ 0x69AA0BD2
 * Callers:
 *     ?_get_String@CWVTASKITEM@@AAEJPBUtagWVTASKITEM@@KPAPAGKHW4SHSTOCKICONID@@@Z @ 0x698E34D8 (-_get_String@CWVTASKITEM@@AAEJPBUtagWVTASKITEM@@KPAPAGKHW4SHSTOCKICONID@@@Z.c)
 *     ?_GetString@CUICommandObject@@AAEJPBGKPAPAGKHW4SHSTOCKICONID@@@Z @ 0x69A9D99B (-_GetString@CUICommandObject@@AAEJPBGKPAPAGKHW4SHSTOCKICONID@@@Z.c)
 * Callees:
 *     ?GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z @ 0x6991F9EC (-GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge GetShellIconLocationCommaIndex@<eax>(
        unsigned __int16 *a1@<edx>,
        unsigned int a2@<ecx>,
        const WCHAR *a3@<ebx>,
        enum SHSTOCKICONID a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  int result; // eax
  size_t v9; // [esp-4h] [ebp-22Ch]
  _BYTE v10[12]; // [esp+8h] [ebp-220h] BYREF
  int v11; // [esp+14h] [ebp-214h]
  _BYTE v12[524]; // [esp+18h] [ebp-210h] BYREF

  LODWORD(v9) = 536;
  memset(v10, 0, v9);
  result = GetShellIconLocation((int)v10, a2, a3);
  if ( result >= 0 )
    return StringCchPrintfW((va_list)a1, a1, 260, L"%s,%d", v12, v11);
  return result;
}
