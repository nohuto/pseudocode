/*
 * XREFs of ?GetOppositeArchitecture@@YGKXZ @ 0x69A7F006
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 * Callees:
 *     ?IsOS_OS_WOW6432@@YGHXZ @ 0x69945E1A (-IsOS_OS_WOW6432@@YGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __stdcall GetOppositeArchitecture()
{
  _SYSTEM_INFO SystemInfo; // [esp+0h] [ebp-28h] BYREF

  if ( !IsOS_OS_WOW6432() )
    return 0;
  memset(&SystemInfo, 0, 0x24u);
  GetNativeSystemInfo(&SystemInfo);
  if ( SystemInfo.wProcessorArchitecture == 5 )
    return 452;
  if ( SystemInfo.wProcessorArchitecture != 6 )
  {
    if ( SystemInfo.wProcessorArchitecture == 7 )
      return 644;
    if ( SystemInfo.wProcessorArchitecture == 9 )
      return 34404;
    if ( SystemInfo.wProcessorArchitecture != 10 )
      return 0;
  }
  return 512;
}
