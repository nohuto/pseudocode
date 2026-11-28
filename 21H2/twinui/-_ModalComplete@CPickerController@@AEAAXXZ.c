/*
 * XREFs of ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x1803253A4
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x18031ED70 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x180156EEC (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 */

void __fastcall CPickerController::_ModalComplete(CPickerController *this)
{
  __int64 v2; // rcx

  CCrashDetector::StopMonitoring((CPickerController *)((char *)this + 288));
  v2 = *((_QWORD *)this + 64);
  if ( v2 )
    (*(void (__fastcall **)(__int64, GUID *, __int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, &GUID_NULL, -1LL, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
}
