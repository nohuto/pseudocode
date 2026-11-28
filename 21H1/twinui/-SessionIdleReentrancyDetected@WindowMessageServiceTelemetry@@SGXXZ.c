/*
 * XREFs of ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SGXXZ @ 0x103BC9B0
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AAEJXZ @ 0x100CB173 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AAEJXZ.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Instance@WindowMessageServiceLogging@@KGPAV1@XZ @ 0x101515D1 (-Instance@WindowMessageServiceLogging@@KGPAV1@XZ.c)
 */

void __stdcall WindowMessageServiceTelemetry::SessionIdleReentrancyDetected()
{
  _QWORD *v0; // ecx
  int v1; // ecx
  _BYTE v2[36]; // [esp+0h] [ebp-28h] BYREF

  v0 = (_QWORD *)*((_DWORD *)WindowMessageServiceLogging::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u && _tlgKeywordOn(v0, 0x400000000000LL) )
    _tlgWriteTransfer_EventWriteTransfer(v1, (unsigned __int8 *)&word_10071EE2, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v2);
}
