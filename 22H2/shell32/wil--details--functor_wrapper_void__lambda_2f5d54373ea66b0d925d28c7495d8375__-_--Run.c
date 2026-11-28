/*
 * XREFs of wil::details::functor_wrapper_void__lambda_2f5d54373ea66b0d925d28c7495d8375__&_::Run @ 0x18014EDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$NavModuleControlPanelPageNavigation@AEAPEAGAEAPEAG@ControlPanelNavigationTelemetry@@SAXAEAPEAG0@Z @ 0x18014EA04 (--$NavModuleControlPanelPageNavigation@AEAPEAGAEAPEAG@ControlPanelNavigationTelemetry@@SAXAEAPEA.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_2f5d54373ea66b0d925d28c7495d8375____::Run(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  if ( !wcsncmp(*(const wchar_t **)(*(_QWORD *)v1 + 8LL), L"Windows", 7uLL)
    || !wcsncmp(*(const wchar_t **)(*(_QWORD *)v1 + 8LL), L"Microsoft", 9uLL) )
  {
    ControlPanelNavigationTelemetry::NavModuleControlPanelPageNavigation<unsigned short * &,unsigned short * &>(
      (__int64 *)(*(_QWORD *)v1 + 8LL),
      (__int64 *)(*(_QWORD *)v1 + 16LL));
  }
  return 0LL;
}
