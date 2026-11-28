/*
 * XREFs of ?IsAutoplayDisabled@@YGHXZ @ 0x69ACB9C4
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QAEJXZ @ 0x69ACA861 (-DoAutorun@CAutoPlayParams@@QAEJXZ.c)
 *     ?Initialize@CDeviceEventHandler@@UAGJPBG@Z @ 0x69ACB6E0 (-Initialize@CDeviceEventHandler@@UAGJPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 */

int __stdcall IsAutoplayDisabled()
{
  int v0; // esi
  DWORD pcbData; // [esp+4h] [ebp-Ch] BYREF
  int pvData; // [esp+8h] [ebp-8h] BYREF

  pvData = 0;
  pcbData = 4;
  SHGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers",
    L"DisableAutoplay",
    0,
    &pvData,
    &pcbData);
  v0 = 1;
  if ( pvData != 1 )
    return 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(
      18,
      (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
    if ( pvData != 1 )
      return 0;
  }
  return v0;
}
