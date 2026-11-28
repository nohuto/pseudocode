/*
 * XREFs of ?GetCallerWindow@@YGJPAPAUHWND__@@@Z @ 0x102C4668
 * Callers:
 *     ?_RequestAccessAsync@CAlarmApplicationManagerStatics@@AAEJPBGPAPAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C41FE (-_RequestAccessAsync@CAlarmApplicationManagerStatics@@AAEJPBGPAPAU-$IAsyncOperation@W4AlarmAcces.c)
 *     ?_RequestAccessAsync@CLockScreenStatics@@AAEJPBGPAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C6372 (-_RequestAccessAsync@CLockScreenStatics@@AAEJPBGPAPAU-$IAsyncOperation@W4BackgroundAccessStatus@.c)
 * Callees:
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YGJPAH@Z @ 0x103E3E61 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YGJPAH@Z.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x103E46C3 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z.c)
 */

int __thiscall GetCallerWindow(_DWORD *this)
{
  int IsCallingProcessForeground; // esi
  CallerIdentity::ApiPolicyChecker *v3; // [esp+0h] [ebp-10h]
  CallerIdentity *v4; // [esp+0h] [ebp-10h]
  int *v5; // [esp+4h] [ebp-Ch]
  HWND *v6; // [esp+4h] [ebp-Ch]
  int v7; // [esp+Ch] [ebp-4h]

  *this = 0;
  IsCallingProcessForeground = CallerIdentity::ApiPolicyChecker::IsCallingProcessForeground(v3, v5);
  if ( IsCallingProcessForeground >= 0 )
  {
    if ( v7 )
    {
      return CallerIdentity::GetCoreWindowHandleForCallingThread(v4, v6);
    }
    else
    {
      IsCallingProcessForeground = -2147024891;
      OriginateErrorWithResourceString(&_ImageBase, -2147024891, 0x2919u, (HINSTANCE)v4, (unsigned int)v6);
    }
  }
  return IsCallingProcessForeground;
}
