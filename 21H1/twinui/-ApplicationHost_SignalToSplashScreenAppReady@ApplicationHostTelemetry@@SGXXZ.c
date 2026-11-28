/*
 * XREFs of ?ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SGXXZ @ 0x101B4F8A
 * Callers:
 *     ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AAEXXZ @ 0x101B63B1 (-_MaybeFireAppReady@CHostedApplicationActivationManager@@AAEXXZ.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Instance@ApplicationHostLogging@@KGPAV1@XZ @ 0x1012CDC9 (-Instance@ApplicationHostLogging@@KGPAV1@XZ.c)
 */

void __stdcall ApplicationHostTelemetry::ApplicationHost_SignalToSplashScreenAppReady()
{
  _QWORD *v0; // ecx
  int v1; // ecx
  _BYTE v2[36]; // [esp+0h] [ebp-28h] BYREF

  v0 = (_QWORD *)*((_DWORD *)ApplicationHostLogging::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u && _tlgKeywordOn(v0, 0x200000000000LL) )
    _tlgWriteTransfer_EventWriteTransfer(v1, (unsigned __int8 *)&word_1004EE06, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v2);
}
