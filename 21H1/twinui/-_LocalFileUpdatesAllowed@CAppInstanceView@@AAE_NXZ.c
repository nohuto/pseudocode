/*
 * XREFs of ?_LocalFileUpdatesAllowed@CAppInstanceView@@AAE_NXZ @ 0x10311569
 * Callers:
 *     ?InitializeContractEventArgs@CAppInstanceView@@AAEJW4PICKER_TYPE@@PAPBGPAPAUIInspectable@@@Z @ 0x1030D10A (-InitializeContractEventArgs@CAppInstanceView@@AAEJW4PICKER_TYPE@@PAPBGPAPAUIInspectable@@@Z.c)
 *     ?StartFileUpdate@CAppInstanceView@@UAGJPAUIShellItem@@@Z @ 0x1030F940 (-StartFileUpdate@CAppInstanceView@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

bool __thiscall CAppInstanceView::_LocalFileUpdatesAllowed(IUnknown **this)
{
  bool v2; // bl
  int v4; // [esp+10h] [ebp-14h] BYREF
  void *ppvOut[4]; // [esp+14h] [ebp-10h] BYREF

  v2 = 0;
  ppvOut[0] = 0;
  ppvOut[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  if ( IUnknown_QueryService(this[4], &IID_IFilePickerInternal, &_GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, ppvOut) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)ppvOut[0] + 32))(
         *(_DWORD *)(*(_DWORD *)ppvOut[0] + 32),
         ppvOut[0],
         &v4) >= 0 )
  {
    v2 = v4 == 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  return v2;
}
