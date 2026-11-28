/*
 * XREFs of ?Complete@?$AsyncDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@Internal@Windows@@QAEXJ@Z @ 0x101C2467
 * Callers:
 *     ?_CompleteAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@AAEJXZ @ 0x101C6112 (-_CompleteAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@AAEJXZ.c)
 *     ?_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AAEJXZ @ 0x101C6154 (-_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Windows::Internal::AsyncDeferral<Windows::Internal::CBasicResult<unsigned char,0>>::Complete(
        int *this,
        int a2)
{
  int *v2; // edi

  v2 = this + 1;
  (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)this[1] + 12))(
    *(_DWORD *)(*(_DWORD *)this[1] + 12),
    this[1],
    a2);
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v2);
}
