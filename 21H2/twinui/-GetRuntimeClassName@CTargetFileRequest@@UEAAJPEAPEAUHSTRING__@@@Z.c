/*
 * XREFs of ?GetRuntimeClassName@CTargetFileRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803150F0
 * Callers:
 *     ?GetRuntimeClassName@CTargetFileRequest@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F3250 (-GetRuntimeClassName@CTargetFileRequest@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTargetFileRequest::GetRuntimeClassName(CTargetFileRequest *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.TargetFileRequest", 0x32u, a2);
}
