/*
 * XREFs of ?GetItemAndFolderInViewName@FileExplorerTelemetryDesktop@@IBEJPAUIUnknown@@W4_SIGDN@@PAPAGPAPAUIShellItem@@@Z @ 0x699088A7
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPAUIShellItem@@PAUIUnknown@@K@Z @ 0x6990B5DA (-CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCurrentItem@CDesktopBrowser@@UAGJABU_GUID@@PAPAX@Z @ 0x69908970 (-GetCurrentItem@CDesktopBrowser@@UAGJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall FileExplorerTelemetryDesktop::GetItemAndFolderInViewName(
        FileExplorerTelemetryDesktop *this,
        IUnknown *punk,
        enum _SIGDN a3,
        unsigned __int16 **a4,
        struct IShellItem **a5)
{
  HRESULT v5; // esi
  CDesktopBrowser *v6; // esi
  int (__stdcall *v7)(CDesktopBrowser *__hidden, IID *, void **); // edi
  int CurrentItem; // eax
  struct IShellItem *v9; // eax
  void *ppvOut; // [esp+14h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+18h] [ebp-14h] BYREF
  int v13; // [esp+28h] [ebp-4h]

  *a4 = 0;
  *a5 = 0;
  ppvOut = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
  v5 = IUnknown_QueryService(punk, &IID_IShellBrowser, &_GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, &ppvOut);
  if ( v5 >= 0 )
  {
    ppv[0] = 0;
    LOBYTE(v13) = 1;
    v6 = (CDesktopBrowser *)ppvOut;
    v7 = *(int (__stdcall **)(CDesktopBrowser *__hidden, IID *, void **))(*(_DWORD *)ppvOut + 16);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
    if ( v7 == CDesktopBrowser::GetCurrentItem )
      CurrentItem = CDesktopBrowser::GetCurrentItem(v6, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    else
      CurrentItem = ((int (__thiscall *)(int (__stdcall *)(CDesktopBrowser *__hidden, IID *, void **), CDesktopBrowser *, GUID *, void **))v7)(
                      v7,
                      v6,
                      &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      ppv);
    v5 = CurrentItem;
    if ( CurrentItem >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, enum _SIGDN, unsigned __int16 **))(*(_DWORD *)ppv[0] + 20))(
             *(_DWORD *)(*(_DWORD *)ppv[0] + 20),
             ppv[0],
             a3,
             a4);
      if ( v5 >= 0 )
      {
        v9 = (struct IShellItem *)ppv[0];
        ppv[0] = 0;
        *a5 = v9;
      }
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
  return v5;
}
