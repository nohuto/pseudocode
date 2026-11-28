/*
 * XREFs of ?IsOS_OS_PERSONAL@@YGHXZ @ 0x69CCA1D6
 * Callers:
 *     ?GetSystemInformation@CShellDispatch@@UAGJPAGPAUtagVARIANT@@@Z @ 0x69CC9FD0 (-GetSystemInformation@CShellDispatch@@UAGJPAGPAUtagVARIANT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall IsOS_OS_PERSONAL()
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [esp+0h] [ebp-120h] BYREF
  int v2; // [esp+118h] [ebp-8h]

  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
    return VersionInformation.dwPlatformId == 2 && (v2 & 0x200) != 0;
  return result;
}
