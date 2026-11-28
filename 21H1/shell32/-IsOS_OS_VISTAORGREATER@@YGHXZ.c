/*
 * XREFs of ?IsOS_OS_VISTAORGREATER@@YGHXZ @ 0x69922F91
 * Callers:
 *     ?_CreateSharedHandleACLWorker@@YGJPBGKPAPAX@Z @ 0x69922F10 (-_CreateSharedHandleACLWorker@@YGJPBGKPAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall IsOS_OS_VISTAORGREATER()
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [esp+0h] [ebp-120h] BYREF

  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
    return VersionInformation.dwPlatformId == 2 && VersionInformation.dwMajorVersion >= 6;
  return result;
}
