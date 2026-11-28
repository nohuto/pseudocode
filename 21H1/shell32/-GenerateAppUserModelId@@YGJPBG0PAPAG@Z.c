/*
 * XREFs of ?GenerateAppUserModelId@@YGJPBG0PAPAG@Z @ 0x69CEA8DB
 * Callers:
 *     ?InitializePreinstallTile@CApplicationTileInformation@@UAGJPBGPAUIPropertyStore@@H@Z @ 0x69BE52C0 (-InitializePreinstallTile@CApplicationTileInformation@@UAGJPBGPAUIPropertyStore@@H@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GenerateAppUserModelId@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        char **a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  int result; // eax
  unsigned int v6; // kr00_4
  unsigned __int16 v7[130]; // [esp+8h] [ebp-108h] BYREF

  *a3 = 0;
  result = StringCchPrintfW(0, v7, 130, L"%s!%s", a2, a1);
  if ( result >= 0 )
  {
    v6 = wcslen(v7);
    return _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v6, a3);
  }
  return result;
}
