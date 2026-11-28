/*
 * XREFs of ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PAV1@PAUIUnknown@@PAUIServiceProvider@@@Z @ 0x69A41068
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z @ 0x69A38830 (-SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PAV1@PAUIUnknown@@@Z @ 0x69A3CA94 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 */

struct IUnknown **__fastcall TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
        struct IUnknown **a1,
        IUnknown *a2,
        IUnknown *a3,
        struct IUnknown *a4)
{
  void *ppv[5]; // [esp+14h] [ebp-14h] BYREF

  ppv[0] = a1;
  if ( a2 )
  {
    ppv[0] = 0;
    ppv[4] = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)ppv);
    if ( IUnknown_GetSite(a3, &_GUID_00000000_0000_0000_c000_000000000046, ppv) >= 0 )
      CWRLObjectWithGITSite::SetSite((CWRLObjectWithGITSite *)a2, (struct IUnknown *)ppv[0]);
    if ( IUnknown_SetSite(a3, a2 + 5) >= 0 )
    {
      *a1 = a2 + 5;
      Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)a1);
    }
    else
    {
      TelemetryCorrelationVectorServiceProvider::ChainSite((int *)a1, (CWRLObjectWithGITSite *)a2, a4);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)ppv);
  }
  else
  {
    *a1 = a4;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)a1);
  }
  return a1;
}
