/*
 * XREFs of ?GetRuntimeClassName@CItemCommandBase@@UAGJPAPAUHSTRING__@@@Z @ 0x69C58690
 * Callers:
 *     ?GetRuntimeClassName@CItemCommandBase@@WBE@AGJPAPAUHSTRING__@@@Z @ 0x699B2D20 (-GetRuntimeClassName@CItemCommandBase@@WBE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WBI@AGJPAPAUHSTRING__@@@Z @ 0x699B2D30 (-GetRuntimeClassName@CItemCommandBase@@WBI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WCA@AGJPAPAUHSTRING__@@@Z @ 0x699B2D40 (-GetRuntimeClassName@CItemCommandBase@@WCA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WCE@AGJPAPAUHSTRING__@@@Z @ 0x699B2D50 (-GetRuntimeClassName@CItemCommandBase@@WCE@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CItemCommandBase::GetRuntimeClassName(CItemCommandBase *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Storage.ItemCommand", 0x24u, string);
}
