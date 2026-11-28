/*
 * XREFs of ?WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SGXXZ @ 0x6990A976
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QAEPAVDesktopPersonalizationLogging@@P6AXXZ@Z @ 0x6990ABA8 (-get@-$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QAEPAVDesktopPersonalizationLog.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall DesktopPersonalizationTelemetry::WallpaperUpdatedViaUpdateImageToSystemSetting()
{
  int v0; // ecx
  _BYTE v1[36]; // [esp+0h] [ebp-28h] BYREF

  if ( **(_DWORD **)(wil::details::static_lazy<DesktopPersonalizationLogging>::get(_lambda_db6189befa7cf90742b84cd8d72f597d_::_lambda_invoker_cdecl_)
                   + 4) > 5u )
  {
    if ( (unsigned __int8)_tlgKeywordOn(0, 0x4000) )
      _tlgWriteTransfer_EtwEventWriteTransfer(v0, (int)&byte_69872AD7, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v1);
  }
}
