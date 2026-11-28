/*
 * XREFs of ?_RequestAccessAsync@CLockScreenStatics@@AAEJPBGPAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C6372
 * Callers:
 *     ?RequestAccessAsync@CLockScreenStatics@@UAGJPAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C5D20 (-RequestAccessAsync@CLockScreenStatics@@UAGJPAPAU-$IAsyncOperation@W4BackgroundAccessStatus@Back.c)
 *     ?RequestAccessForApplicationAsync@CLockScreenStatics@@UAGJPAUHSTRING__@@PAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C5DB0 (-RequestAccessForApplicationAsync@CLockScreenStatics@@UAGJPAUHSTRING__@@PAPAU-$IAsyncOperation@W.c)
 * Callees:
 *     ?GetCallerWindow@@YGJPAPAUHWND__@@@Z @ 0x102C4668 (-GetCallerWindow@@YGJPAPAUHWND__@@@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AAEJPBG@Z @ 0x102C60ED (-_CheckLockScreenCapable@CLockScreenStatics@@AAEJPBG@Z.c)
 *     ?_CreateAsyncOperation@CLockScreenStatics@@AAEJPAUHWND__@@PBGPAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C618A (-_CreateAsyncOperation@CLockScreenStatics@@AAEJPAUHWND__@@PBGPAPAU-$IAsyncOperation@W4Background.c)
 */

HRESULT __stdcall CLockScreenStatics::_RequestAccessAsync(unsigned __int16 *a1, _DWORD *a2)
{
  HRESULT result; // eax
  CLockScreenStatics *v3; // ecx
  int v4; // [esp+4h] [ebp-4h] BYREF

  *a2 = 0;
  result = GetCallerWindow(&v4);
  if ( result >= 0 )
  {
    result = CLockScreenStatics::_CheckLockScreenCapable(v3, a1);
    if ( result >= 0 )
      return CLockScreenStatics::_CreateAsyncOperation(v4, a1, a2);
  }
  return result;
}
