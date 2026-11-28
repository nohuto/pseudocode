/*
 * XREFs of ?_OnCloseWindow@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E250
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall _OnCloseWindow(void *this, struct IUnknown *a2, struct IShellItemArray *a3, struct IBindCtx *a4)
{
  int ServiceForWebBrowserApp; // esi
  void *v6[5]; // [esp+10h] [ebp-14h] BYREF

  _Fire_CommandHandlerInvokeTelemetry(12302, 0, (int)this, 2, 0, a2, 0);
  v6[0] = 0;
  v6[4] = 0;
  ServiceForWebBrowserApp = IUnknown_QueryServiceForWebBrowserApp(a2, &_GUID_0002df05_0000_0000_c000_000000000046, v6);
  if ( ServiceForWebBrowserApp >= 0 )
    ServiceForWebBrowserApp = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6[0] + 128))(
                                *(_DWORD *)(*(_DWORD *)v6[0] + 128),
                                v6[0]);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  return ServiceForWebBrowserApp;
}
