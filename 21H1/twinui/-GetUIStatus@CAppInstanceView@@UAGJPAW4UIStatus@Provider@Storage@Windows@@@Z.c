/*
 * XREFs of ?GetUIStatus@CAppInstanceView@@UAGJPAW4UIStatus@Provider@Storage@Windows@@@Z @ 0x1030C200
 * Callers:
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UAGXW4APP_TERMINATION_REASON@@@Z @ 0x1030DEE0 (-OnHostedApplicationTerminated@CAppInstanceView@@UAGXW4APP_TERMINATION_REASON@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

HRESULT __stdcall CAppInstanceView::GetUIStatus(IUnknown **this, enum Windows::Storage::Provider::UIStatus *a2)
{
  HRESULT Service; // esi
  int v4; // [esp+10h] [ebp-14h] BYREF
  void *ppvOut[4]; // [esp+14h] [ebp-10h] BYREF

  ppvOut[0] = 0;
  ppvOut[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  Service = IUnknown_QueryService(
              *(this - 6),
              &IID_IFilePickerInternal,
              &_GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
              ppvOut);
  if ( Service >= 0 )
  {
    Service = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)ppvOut[0] + 52))(
                *(_DWORD *)(*(_DWORD *)ppvOut[0] + 52),
                ppvOut[0],
                &v4);
    if ( Service >= 0 )
    {
      if ( v4 )
      {
        switch ( v4 )
        {
          case 1:
            *(_DWORD *)a2 = 1;
            break;
          case 2:
            *(_DWORD *)a2 = 2;
            break;
          case 3:
            *(_DWORD *)a2 = 3;
            break;
          default:
            Service = -2147418113;
            break;
        }
      }
      else
      {
        *(_DWORD *)a2 = 0;
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  return Service;
}
