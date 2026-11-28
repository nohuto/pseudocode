/*
 * XREFs of ?FailedToGetUiaForWindow@SoftLandingTelemetry@@SGXXZ @ 0x103A3220
 * Callers:
 *     ?_FindRootElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIObjectCollection@@PAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x103A38A4 (-_FindRootElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIObjectCollection@@PAPAUIUIAut.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 */

void __stdcall SoftLandingTelemetry::FailedToGetUiaForWindow()
{
  _QWORD *v0; // ecx
  int v1; // ecx
  _BYTE v2[36]; // [esp+0h] [ebp-28h] BYREF

  v0 = (_QWORD *)*((_DWORD *)SoftLandingLogging::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u && _tlgKeywordOn(v0, 0x200000000000LL) )
    _tlgWriteTransfer_EventWriteTransfer(v1, (unsigned __int8 *)byte_10070C5D, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v2);
}
