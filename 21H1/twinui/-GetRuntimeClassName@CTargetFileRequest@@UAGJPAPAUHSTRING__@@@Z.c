/*
 * XREFs of ?GetRuntimeClassName@CTargetFileRequest@@UAGJPAPAUHSTRING__@@@Z @ 0x1031C570
 * Callers:
 *     ?GetRuntimeClassName@CTargetFileRequest@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015F990 (-GetRuntimeClassName@CTargetFileRequest@@W7AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTargetFileRequest::GetRuntimeClassName(CTargetFileRequest *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.TargetFileRequest", 0x32u, string);
}
