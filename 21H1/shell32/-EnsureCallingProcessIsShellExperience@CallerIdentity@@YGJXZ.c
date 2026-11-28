/*
 * XREFs of ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YGJXZ @ 0x69CEBA8C
 * Callers:
 *     ?GetApplicationUsage@CApplicationUsageProvider@@UAGJPAUHSTRING__@@PAPAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@@Z @ 0x69BCF910 (-GetApplicationUsage@CApplicationUsageProvider@@UAGJPAUHSTRING__@@PAPAUIApplicationUsage@Applica.c)
 *     ?HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UAGJPAUHSTRING__@@PAE@Z @ 0x69BD02D0 (-HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UAGJPAUHSTRING__@@PAE@Z.c)
 *     ?IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UAGJPAE@Z @ 0x69BD0450 (-IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UAGJPAE@Z.c)
 *     ?SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UAGJPAUHSTRING__@@@Z @ 0x69BD05B0 (-SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UAGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QAE@XZ @ 0x6996F1C5 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QAE@XZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x69CEB114 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z @ 0x69CEB92F (-CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z.c)
 *     ?IsShellExperienceAppId@CallerIdentity@@YG_NPBG@Z @ 0x69CEBAF1 (-IsShellExperienceAppId@CallerIdentity@@YG_NPBG@Z.c)
 */

int __usercall CallerIdentity::EnsureCallingProcessIsShellExperience@<eax>(CallerIdentity *a1@<esi>)
{
  int CallingProcessAppId; // esi
  const unsigned __int16 *v4; // [esp+0h] [ebp-8h] BYREF
  char v5; // [esp+7h] [ebp-1h] BYREF

  if ( CallerIdentity::CheckCallerCapability((int)L"shellExperience", (CallerIdentity *)&v5) >= 0 && v5 )
    return 0;
  v4 = 0;
  CoTaskMemFree(0);
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&v4);
  if ( CallingProcessAppId >= 0 )
    CallingProcessAppId = CallerIdentity::IsShellExperienceAppId(a1, v4) ? 0 : -2147024891;
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&v4);
  return CallingProcessAppId;
}
