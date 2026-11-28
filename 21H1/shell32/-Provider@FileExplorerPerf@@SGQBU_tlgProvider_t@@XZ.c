/*
 * XREFs of ?Provider@FileExplorerPerf@@SGQBU_tlgProvider_t@@XZ @ 0x69A43C11
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPAUIShellItem@@PAUIUnknown@@K@Z @ 0x6990B5DA (-CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_.c)
 *     ??1ActionSourcePerf@FileExplorerPerf@@QAE@XZ @ 0x69A3AFA6 (--1ActionSourcePerf@FileExplorerPerf@@QAE@XZ.c)
 *     ??1CommandHandlerInvokePerf@FileExplorerPerf@@QAE@XZ @ 0x69A3B084 (--1CommandHandlerInvokePerf@FileExplorerPerf@@QAE@XZ.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A3B695 (--_GRefAndObject@-$shared_object@V-$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsPr.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QAEPAVFileExplorerPerf@@P6AXXZ@Z @ 0x6990AAA6 (-get@-$static_lazy@VFileExplorerPerf@@@details@wil@@QAEPAVFileExplorerPerf@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__stdcall FileExplorerPerf::Provider()
{
  return (const struct _tlgProvider_t *)*((_DWORD *)wil::details::static_lazy<FileExplorerPerf>::get(_lambda_ef7a3103ca688aff8025becd9725077c_::_lambda_invoker_cdecl_)
                                        + 1);
}
