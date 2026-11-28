/*
 * XREFs of ?IsEnlightenmenOverrideOn@@YG_NXZ @ 0x69BD0412
 * Callers:
 *     ?get_LaunchCount@CApplicationUsage@@UAGJPAI@Z @ 0x69BCFBA0 (-get_LaunchCount@CApplicationUsage@@UAGJPAI@Z.c)
 *     ?HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UAGJPAUHSTRING__@@PAE@Z @ 0x69BD02D0 (-HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UAGJPAUHSTRING__@@PAE@Z.c)
 *     ?IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UAGJPAE@Z @ 0x69BD0450 (-IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UAGJPAE@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __stdcall IsEnlightenmenOverrideOn()
{
  const unsigned __int16 *pvData[2]; // [esp+0h] [ebp-8h] BYREF

  return SHRegGetDWORD(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_6988BA7C,
           pvData,
           pvData[0],
           (unsigned int *)pvData[1]) >= 0;
}
