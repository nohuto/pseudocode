/*
 * XREFs of ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PAV1@PAUIUnknown@@@Z @ 0x69A3CA94
 * Callers:
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PAV1@PAUIUnknown@@PAUIServiceProvider@@@Z @ 0x69A41068 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AAEJXZ @ 0x69A5136B (-_SearchOnTextFilter@CDefView@@AAEJXZ.c)
 *     ?OKPushed@CRunDlg@@AAEHXZ @ 0x69AA3C41 (-OKPushed@CRunDlg@@AAEHXZ.c)
 *     ?Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69B86430 (-Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z @ 0x69A38830 (-SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z.c)
 */

int *__fastcall TelemetryCorrelationVectorServiceProvider::ChainSite(
        int *a1,
        CWRLObjectWithGITSite *a2,
        struct IUnknown *a3)
{
  int *v4; // esi
  struct IUnknown *v5; // eax

  v4 = a1;
  if ( a2 )
  {
    CWRLObjectWithGITSite::SetSite(a2, a3);
    v5 = (struct IUnknown *)((char *)a2 + 20);
    a1 = v4;
  }
  else
  {
    v5 = a3;
  }
  *v4 = (int)v5;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(a1);
  return v4;
}
