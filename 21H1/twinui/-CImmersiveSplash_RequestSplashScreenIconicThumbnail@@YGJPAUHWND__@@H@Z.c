/*
 * XREFs of ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YGJPAUHWND__@@H@Z @ 0x103A80C5
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_67e7d47e640a1681fbd1ab4f3590ba4a__&_::Run @ 0x10282640 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_67e7d47e640a1681fbd1ab4f3590ba4a__-_--Run.c)
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A (-GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     wil::ResultFromException__lambda_31bb30eeaf62c29020385cdfe218f591___ @ 0x103A7E6D (wil--ResultFromException__lambda_31bb30eeaf62c29020385cdfe218f591___.c)
 */

int __thiscall CImmersiveSplash_RequestSplashScreenIconicThumbnail(HWND this)
{
  int ImmersiveAppIdFromWindow; // esi
  LPVOID pv; // [esp+24h] [ebp-10h] BYREF
  int v5; // [esp+30h] [ebp-4h]

  pv = 0;
  v5 = 0;
  CoTaskMemFree(0);
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(
                               this,
                               (struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&pv);
  if ( ImmersiveAppIdFromWindow >= 0 )
    ImmersiveAppIdFromWindow = wil::ResultFromException__lambda_31bb30eeaf62c29020385cdfe218f591___();
  v5 = -1;
  CoTaskMemFree(pv);
  return ImmersiveAppIdFromWindow;
}
