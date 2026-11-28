/*
 * XREFs of ?GetRuntimeClassName@CUpdateFilesResult@@UAGJPAPAUHSTRING__@@@Z @ 0x1032C0A0
 * Callers:
 *     ?GetRuntimeClassName@CUpdateFilesResult@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015FE80 (-GetRuntimeClassName@CUpdateFilesResult@@W7AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUpdateFilesResult::GetRuntimeClassName(CUpdateFilesResult *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Pickers.UpdateFilesResult", 0x29u, string);
}
