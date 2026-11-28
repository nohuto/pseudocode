/*
 * XREFs of ?_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AAEJXZ @ 0x101C6154
 * Callers:
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UAGJXZ @ 0x101C4300 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Complete@?$AsyncDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@Internal@Windows@@QAEXJ@Z @ 0x101C2467 (-Complete@-$AsyncDeferral@V-$CBasicResult@E$0A@@Internal@Windows@@@Internal@Windows@@QAEXJ@Z.c)
 */

int __thiscall CAppointmentHostedWindowActivationInfo::_CompleteRemoveOperationDeferral(
        CAppointmentHostedWindowActivationInfo *this)
{
  int v2; // esi
  int *v3; // ebx

  if ( *((_DWORD *)this + 28) != 2 )
    return -2147418113;
  v2 = 0;
  Windows::Internal::AsyncDeferral<Windows::Internal::CBasicResult<unsigned char,0>>::Complete(*((int **)this + 30), 0);
  v3 = (int *)*((_DWORD *)this + 30);
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v3 + 1);
    operator delete(v3);
  }
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 28) = 0;
  return v2;
}
