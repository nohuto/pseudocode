/*
 * XREFs of ??$_HandleDisconnectUI@UPrintFlow@@@CDevicesFlow@@AAEXAAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@PA_N@Z @ 0x1036DDF7
 * Callers:
 *     ?DisconnectUI@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@@Z @ 0x1036ED70 (-DisconnectUI@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __stdcall CDevicesFlow::_HandleDisconnectUI<PrintFlow>(int **a1, _BYTE *a2)
{
  int *v2; // eax
  int *v3; // esi

  v2 = *a1;
  if ( *((_BYTE *)*a1 + 12) && *(_BYTE *)v2 && !*((_BYTE *)v2 + 1) )
  {
    *a2 = 0;
    v3 = *a1;
    *a1 = 0;
    if ( v3 )
    {
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v3 + 7);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v3 + 6);
      operator delete(v3);
    }
  }
  else
  {
    v2[5] = 0;
  }
}
