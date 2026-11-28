/*
 * XREFs of ?GetRuntimeClassName@CCurrentLocationRequest@@UAGJPAPAUHSTRING__@@@Z @ 0x103187E0
 * Callers:
 *     ?GetRuntimeClassName@CCurrentLocationRequest@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015F880 (-GetRuntimeClassName@CCurrentLocationRequest@@W7AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCurrentLocationRequest::GetRuntimeClassName(CCurrentLocationRequest *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.CurrentLocationRequest", 0x37u, string);
}
