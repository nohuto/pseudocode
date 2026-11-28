/*
 * XREFs of ?GetRuntimeClassName@CObservableItem@@UAGJPAPAUHSTRING__@@@Z @ 0x69BC9840
 * Callers:
 *     ?GetRuntimeClassName@CObservableItem@@WBA@AGJPAPAUHSTRING__@@@Z @ 0x699B04C0 (-GetRuntimeClassName@CObservableItem@@WBA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WBE@AGJPAPAUHSTRING__@@@Z @ 0x699B04D0 (-GetRuntimeClassName@CObservableItem@@WBE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WBI@AGJPAPAUHSTRING__@@@Z @ 0x699B04E0 (-GetRuntimeClassName@CObservableItem@@WBI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WCA@AGJPAPAUHSTRING__@@@Z @ 0x699B04F0 (-GetRuntimeClassName@CObservableItem@@WCA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WCE@AGJPAPAUHSTRING__@@@Z @ 0x699B0500 (-GetRuntimeClassName@CObservableItem@@WCE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WCI@AGJPAPAUHSTRING__@@@Z @ 0x699B0510 (-GetRuntimeClassName@CObservableItem@@WCI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WM@AGJPAPAUHSTRING__@@@Z @ 0x699B0520 (-GetRuntimeClassName@CObservableItem@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CObservableItem::GetRuntimeClassName(CObservableItem *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Storage.ObservableItem", 0x27u, string);
}
