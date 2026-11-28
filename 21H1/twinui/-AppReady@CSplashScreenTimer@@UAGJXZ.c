/*
 * XREFs of ?AppReady@CSplashScreenTimer@@UAGJXZ @ 0x103A7680
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_Dismiss@CSplashScreenTimer@@AAEJXZ @ 0x103A7A45 (-_Dismiss@CSplashScreenTimer@@AAEJXZ.c)
 */

int __thiscall CSplashScreenTimer::AppReady(void *ecx0, CSplashScreenTimer *this)
{
  CSplashScreenTimer *v2; // ecx
  int result; // eax
  _BYTE v4[16]; // [esp+4h] [ebp-14h] BYREF

  *((_BYTE *)this + 33) = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&SplashScreen_Activation_Stop,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  v2 = (CSplashScreenTimer *)((char *)this - 8);
  result = 0;
  if ( *((_BYTE *)this + 32) )
  {
    if ( *((_BYTE *)v2 + 41) )
      return CSplashScreenTimer::_Dismiss(v2);
  }
  return result;
}
