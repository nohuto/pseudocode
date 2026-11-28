/*
 * XREFs of ?IsOS_OS_PROFESSIONAL@@YGHXZ @ 0x69CCA22B
 * Callers:
 *     ?GetSystemInformation@CShellDispatch@@UAGJPAGPAUtagVARIANT@@@Z @ 0x69CC9FD0 (-GetSystemInformation@CShellDispatch@@UAGJPAGPAUtagVARIANT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall IsOS_OS_PROFESSIONAL()
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [esp+0h] [ebp-120h] BYREF
  char v2; // [esp+11Ah] [ebp-6h]

  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
    return VersionInformation.dwPlatformId == 2 && v2 == 1;
  return result;
}
