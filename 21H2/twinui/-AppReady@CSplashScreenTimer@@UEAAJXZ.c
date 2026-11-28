/*
 * XREFs of ?AppReady@CSplashScreenTimer@@UEAAJXZ @ 0x1803CA2A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803CABA8 (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

__int64 __fastcall CSplashScreenTimer::AppReady(CSplashScreenTimer *this, __int64 a2, __int64 a3)
{
  _BYTE v5[16]; // [rsp+30h] [rbp-28h] BYREF

  *((_BYTE *)this + 97) = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SplashScreen_Activation_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return CSplashScreenTimer::_TryToDismiss((CSplashScreenTimer *)((char *)this - 16));
}
