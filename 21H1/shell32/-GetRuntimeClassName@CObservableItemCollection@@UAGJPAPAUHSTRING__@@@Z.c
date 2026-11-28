/*
 * XREFs of ?GetRuntimeClassName@CObservableItemCollection@@UAGJPAPAUHSTRING__@@@Z @ 0x69BC9860
 * Callers:
 *     ?GetRuntimeClassName@CObservableItemCollection@@W7AGJPAPAUHSTRING__@@@Z @ 0x699B0530 (-GetRuntimeClassName@CObservableItemCollection@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WBA@AGJPAPAUHSTRING__@@@Z @ 0x699B0540 (-GetRuntimeClassName@CObservableItemCollection@@WBA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WBE@AGJPAPAUHSTRING__@@@Z @ 0x699B0550 (-GetRuntimeClassName@CObservableItemCollection@@WBE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WBI@AGJPAPAUHSTRING__@@@Z @ 0x699B0560 (-GetRuntimeClassName@CObservableItemCollection@@WBI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WBM@AGJPAPAUHSTRING__@@@Z @ 0x699B0570 (-GetRuntimeClassName@CObservableItemCollection@@WBM@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WCM@AGJPAPAUHSTRING__@@@Z @ 0x699B0580 (-GetRuntimeClassName@CObservableItemCollection@@WCM@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WDA@AGJPAPAUHSTRING__@@@Z @ 0x699B0590 (-GetRuntimeClassName@CObservableItemCollection@@WDA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WM@AGJPAPAUHSTRING__@@@Z @ 0x699B05A0 (-GetRuntimeClassName@CObservableItemCollection@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CObservableItemCollection::GetRuntimeClassName(CObservableItemCollection *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Storage.ObservableItemCollection", 0x31u, string);
}
