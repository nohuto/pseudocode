/*
 * XREFs of ?GenerateAppUserModelId@@YGJPBG0PAPAG@Z @ 0x103D969A
 * Callers:
 *     ?InternalGetContactsProvider@@YGJPAPAUHSTRING__@@00@Z @ 0x10219189 (-InternalGetContactsProvider@@YGJPAPAUHSTRING__@@00@Z.c)
 *     ?GetAccessStatusForApplication@CLockScreenStatics@@UAGJPAUHSTRING__@@PAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C59F0 (-GetAccessStatusForApplication@CLockScreenStatics@@UAGJPAUHSTRING__@@PAW4BackgroundAccessStatus@.c)
 *     ?RemoveAccessForApplication@CLockScreenStatics@@UAGJPAUHSTRING__@@@Z @ 0x102C5CA0 (-RemoveAccessForApplication@CLockScreenStatics@@UAGJPAUHSTRING__@@@Z.c)
 *     ?RequestAccessForApplicationAsync@CLockScreenStatics@@UAGJPAUHSTRING__@@PAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C5DB0 (-RequestAccessForApplicationAsync@CLockScreenStatics@@UAGJPAUHSTRING__@@PAPAU-$IAsyncOperation@W.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __userpurge GenerateAppUserModelId@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        unsigned __int16 **a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  int result; // eax
  unsigned int v6; // kr00_4
  unsigned __int16 v7[130]; // [esp+8h] [ebp-108h] BYREF

  *a3 = 0;
  result = StringCchPrintfW(v7, 0x82u, L"%s!%s", a2, a1);
  if ( result >= 0 )
  {
    v6 = wcslen(v7);
    return _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v6, a3);
  }
  return result;
}
