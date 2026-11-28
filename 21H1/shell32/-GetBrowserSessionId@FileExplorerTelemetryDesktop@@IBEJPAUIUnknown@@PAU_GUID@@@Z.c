/*
 * XREFs of ?GetBrowserSessionId@FileExplorerTelemetryDesktop@@IBEJPAUIUnknown@@PAU_GUID@@@Z @ 0x69910962
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPAUIShellItem@@PAUIUnknown@@K@Z @ 0x6990B5DA (-CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall FileExplorerTelemetryDesktop::GetBrowserSessionId(
        FileExplorerTelemetryDesktop *this,
        IUnknown *punk,
        struct _GUID *a3)
{
  HRESULT GUID; // esi
  IUnknown *v5; // [esp+24h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+28h] [ebp-8h] BYREF

  ppvOut = 0;
  a3->Data1 = 0;
  *(_DWORD *)&a3->Data2 = 0;
  *(_DWORD *)a3->Data4 = 0;
  *(_DWORD *)&a3->Data4[4] = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppvOut);
  GUID = IUnknown_QueryService(
           punk,
           &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut);
  if ( GUID >= 0 )
    goto LABEL_8;
  if ( punk )
  {
    v5 = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v5);
    if ( IUnknown_QueryService(punk, &IID_IShellBrowser, &_GUID_00000000_0000_0000_c000_000000000046, (void **)&v5) >= 0 )
    {
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppvOut);
      GUID = IUnknown_QueryService(
               v5,
               &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
               &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               &ppvOut);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v5);
  }
  if ( GUID >= 0 )
LABEL_8:
    GUID = PSPropertyBag_ReadGUID((IPropertyBag *)ppvOut, L"BrowserSessionId", a3);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppvOut);
  return GUID;
}
