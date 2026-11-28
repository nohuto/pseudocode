/*
 * XREFs of ?FallbackTelemetryCallback@FileExplorerErrorFallback@@SGX_NABUFailureInfo@wil@@@Z @ 0x69961AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?get@?$static_lazy@VFileExplorerErrorFallback@@@details@wil@@QAEPAVFileExplorerErrorFallback@@P6AXXZ@Z @ 0x69961B15 (-get@-$static_lazy@VFileExplorerErrorFallback@@@details@wil@@QAEPAVFileExplorerErrorFallback@@P6.c)
 */

void __stdcall FileExplorerErrorFallback::FallbackTelemetryCallback(void *a1, const struct wil::FailureInfo *a2)
{
  int v2; // edi

  v2 = wil::details::static_lazy<FileExplorerErrorFallback>::get(_lambda_f367476950e629da2dfb4573ca3edba0_::_lambda_invoker_cdecl_);
  (*(void (__thiscall **)(int, void *, const struct wil::FailureInfo *))(*(_DWORD *)v2 + 8))(v2, a1, a2);
}
