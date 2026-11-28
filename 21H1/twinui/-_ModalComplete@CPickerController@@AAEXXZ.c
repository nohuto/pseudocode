/*
 * XREFs of ?_ModalComplete@CPickerController@@AAEXXZ @ 0x1032800C
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UAGJPAUHWND__@@PBUPICKER_PARAMETERS@@PBUPICKER_CALLER_INFORMATION@@PAUPICKER_RESULTS@@@Z @ 0x10323630 (-EnterModalLoopAndGetResults@CPickerController@@UAGJPAUHWND__@@PBUPICKER_PARAMETERS@@PBUPICKER_C.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopMonitoring@CCrashDetector@@QAEXXZ @ 0x101BB115 (-StopMonitoring@CCrashDetector@@QAEXXZ.c)
 */

void __thiscall CPickerController::_ModalComplete(PTP_WAIT *this)
{
  PTP_WAIT v2; // eax

  CCrashDetector::StopMonitoring(this + 38);
  v2 = this[66];
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, PTP_WAIT, GUID *, int, _DWORD))(*(_DWORD *)v2 + 16))(
      *(_DWORD *)(*(_DWORD *)v2 + 16),
      v2,
      &GUID_NULL,
      -1,
      0);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(this + 31);
}
