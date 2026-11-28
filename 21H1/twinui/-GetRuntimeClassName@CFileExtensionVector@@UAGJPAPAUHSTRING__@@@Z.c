/*
 * XREFs of ?GetRuntimeClassName@CFileExtensionVector@@UAGJPAPAUHSTRING__@@@Z @ 0x103B13F0
 * Callers:
 *     ?GetRuntimeClassName@CFileExtensionVector@@W3AGJPAPAUHSTRING__@@@Z @ 0x101621D0 (-GetRuntimeClassName@CFileExtensionVector@@W3AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFileExtensionVector::GetRuntimeClassName(CFileExtensionVector *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Pickers.FileExtensionVector", 0x2Bu, string);
}
