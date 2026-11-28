/*
 * XREFs of ?GetRuntimeClassName@CFileUpdateRequest@@UAGJPAPAUHSTRING__@@@Z @ 0x1031E850
 * Callers:
 *     ?GetRuntimeClassName@CFileUpdateRequest@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015FA30 (-GetRuntimeClassName@CFileUpdateRequest@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileUpdateRequest@@WM@AGJPAPAUHSTRING__@@@Z @ 0x1015FA40 (-GetRuntimeClassName@CFileUpdateRequest@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFileUpdateRequest::GetRuntimeClassName(CFileUpdateRequest *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Provider.FileUpdateRequest", 0x2Au, string);
}
