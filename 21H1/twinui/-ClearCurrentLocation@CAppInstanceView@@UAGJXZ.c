/*
 * XREFs of ?ClearCurrentLocation@CAppInstanceView@@UAGJXZ @ 0x103098D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

HRESULT __stdcall CAppInstanceView::ClearCurrentLocation(IUnknown **this)
{
  HRESULT Service; // esi
  void *ppvOut[4]; // [esp+10h] [ebp-10h] BYREF

  ppvOut[0] = 0;
  ppvOut[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  Service = IUnknown_QueryService(
              *(this - 6),
              &IID_IFilePickerInternal,
              &_GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
              ppvOut);
  if ( Service >= 0 )
    Service = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut[0] + 24))(
                *(_DWORD *)(*(_DWORD *)ppvOut[0] + 24),
                ppvOut[0]);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  return Service;
}
