/*
 * XREFs of ??1?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1801FE00C
 * Callers:
 *     _CExplorerBrowser::_BrowseToView_::_1_::dtor$4 @ 0x1801610B8 (_CExplorerBrowser--_BrowseToView_--_1_--dtor$4.c)
 *     _CDesktopBrowser::_Initialize_::_1_::dtor$0 @ 0x1801619D2 (_CDesktopBrowser--_Initialize_--_1_--dtor$0.c)
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$7 @ 0x180219DA7 (_CDefView--_DoContextMenuPopup_--_1_--dtor$7.c)
 *     _CDefView::_InvokeContextMenuVerbOnSelectionWorker_::_1_::dtor$0 @ 0x18021E058 (_CDefView--_InvokeContextMenuVerbOnSelectionWorker_--_1_--dtor$0.c)
 *     _CDefView::_SearchOnTextFilter_::_1_::dtor$0 @ 0x180221671 (_CDefView--_SearchOnTextFilter_--_1_--dtor$0.c)
 *     _CRunDlg::OKPushed_::_1_::dtor$0 @ 0x18028CC9E (_CRunDlg--OKPushed_--_1_--dtor$0.c)
 *     _CTravelLog::Travel_::_1_::dtor$0 @ 0x1803AD8BC (_CTravelLog--Travel_--_1_--dtor$0.c)
 *     _CProperTreeHost::_NavigateTo_::_1_::dtor$0 @ 0x18043E3A1 (_CProperTreeHost--_NavigateTo_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C05D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::~ComPtr<TelemetryCorrelationVectorServiceProvider>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}
