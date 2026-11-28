/*
 * XREFs of ?IsOS_OS_TERMINALSERVER@@YGHXZ @ 0x69953D8C
 * Callers:
 *     ?CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z @ 0x69951460 (-CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall IsOS_OS_TERMINALSERVER()
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [esp+0h] [ebp-120h] BYREF
  int v2; // [esp+118h] [ebp-8h]

  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
    return (v2 & 0x10) != 0 && (v2 & 0x100) == 0;
  return result;
}
