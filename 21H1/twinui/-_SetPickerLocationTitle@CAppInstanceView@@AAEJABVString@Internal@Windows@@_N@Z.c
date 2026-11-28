/*
 * XREFs of ?_SetPickerLocationTitle@CAppInstanceView@@AAEJABVString@Internal@Windows@@_N@Z @ 0x10311C67
 * Callers:
 *     ?OnHostedApplicationReady@CAppInstanceView@@UAGXXZ @ 0x1030DD10 (-OnHostedApplicationReady@CAppInstanceView@@UAGXXZ.c)
 *     ?SetTitle@CAppInstanceView@@UAGJPAUHSTRING__@@@Z @ 0x1030F6D0 (-SetTitle@CAppInstanceView@@UAGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QBEJPAPBG@Z @ 0x102851A8 (-GetLpcwstr@String@Internal@Windows@@QBEJPAPBG@Z.c)
 *     ?_IsVisible@CAppInstanceView@@AAE_NXZ @ 0x10311355 (-_IsVisible@CAppInstanceView@@AAE_NXZ.c)
 */

int __thiscall CAppInstanceView::_SetPickerLocationTitle(IUnknown **this, HSTRING *a2, bool a3)
{
  int Lpcwstr; // esi
  unsigned __int16 *v6; // [esp+10h] [ebp-14h] BYREF
  void *ppvOut[4]; // [esp+14h] [ebp-10h] BYREF

  Lpcwstr = 0;
  if ( CAppInstanceView::_IsVisible((CAppInstanceView *)this) )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(a2, (const unsigned __int16 **)&v6);
    if ( Lpcwstr >= 0 )
    {
      ppvOut[0] = 0;
      ppvOut[3] = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
      Lpcwstr = IUnknown_QueryService(
                  this[4],
                  &IID_IPickerInternal,
                  &_GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                  ppvOut);
      if ( Lpcwstr >= 0 )
        Lpcwstr = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *))(*(_DWORD *)ppvOut[0] + 28))(
                    *(_DWORD *)(*(_DWORD *)ppvOut[0] + 28),
                    ppvOut[0],
                    v6);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
    }
  }
  return Lpcwstr;
}
