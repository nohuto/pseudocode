/*
 * XREFs of _lambda_13ddc758e78e9d39cd11ffdaccc1f0a3_::operator() @ 0x699A5166
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_13ddc758e78e9d39cd11ffdaccc1f0a3__&_::Run @ 0x699A5380 (wil--details--functor_wrapper_void__lambda_13ddc758e78e9d39cd11ffdaccc1f0a3__-_--Run.c)
 * Callees:
 *     ??$NavModuleControlPanelPageNavigation@PAGAAY00$$CBG@ControlPanelNavigationTelemetry@@SGX$$QAPAGAAY00$$CBG@Z @ 0x699A507A (--$NavModuleControlPanelPageNavigation@PAGAAY00$$CBG@ControlPanelNavigationTelemetry@@SGX$$QAPAG.c)
 */

char __thiscall lambda_13ddc758e78e9d39cd11ffdaccc1f0a3_::operator()(void *this)
{
  const WCHAR *ExtensionW; // eax
  int v3; // eax
  LPWSTR FileNameW; // [esp+4h] [ebp-4h] BYREF

  ExtensionW = PathFindExtensionW(*(LPCWSTR *)(*(_DWORD *)this + 8));
  v3 = CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1);
  if ( v3 == 2 )
  {
    FileNameW = PathFindFileNameW(*(LPCWSTR *)(*(_DWORD *)this + 8));
    LOBYTE(v3) = ControlPanelNavigationTelemetry::NavModuleControlPanelPageNavigation<unsigned short *,unsigned short const (&)[1]>((int *)&FileNameW);
  }
  return v3;
}
