/*
 * XREFs of ?Increment@TelemetryCorrelationVectorServiceProvider@@SG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@@wil@@PAUIUnknown@@@Z @ 0x699085DE
 * Callers:
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PAUIUnknown@@@Z @ 0x69904106 (-Make@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPAUIShellItem@@PAUIUnknown@@K@Z @ 0x6990B5DA (-CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UAGJPAPAD@Z @ 0x69908680 (-Increment@TelemetryCorrelationVectorServiceProvider@@UAGJPAPAD@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

_DWORD *__fastcall TelemetryCorrelationVectorServiceProvider::Increment(_DWORD *a1, IUnknown *a2)
{
  TelemetryCorrelationVectorServiceProvider *v4; // esi
  int (__stdcall *v5)(TelemetryCorrelationVectorServiceProvider *__hidden, char **); // ebx
  char **v7; // [esp-4h] [ebp-30h]
  void *ppvOut[5]; // [esp+18h] [ebp-14h] BYREF

  *a1 = 0;
  ppvOut[0] = 0;
  ppvOut[4] = (void *)1;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppvOut);
  if ( IUnknown_QueryService(
         a2,
         &_GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
         &_GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
         ppvOut) >= 0 )
  {
    v4 = (TelemetryCorrelationVectorServiceProvider *)ppvOut[0];
    v5 = *(int (__stdcall **)(TelemetryCorrelationVectorServiceProvider *__hidden, char **))(*(_DWORD *)ppvOut[0] + 12);
    v7 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(a1);
    if ( v5 == TelemetryCorrelationVectorServiceProvider::Increment )
      TelemetryCorrelationVectorServiceProvider::Increment(v4, v7);
    else
      ((void (__thiscall *)(int (__stdcall *)(TelemetryCorrelationVectorServiceProvider *__hidden, char **), TelemetryCorrelationVectorServiceProvider *, char **))v5)(
        v5,
        v4,
        v7);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppvOut);
  return a1;
}
