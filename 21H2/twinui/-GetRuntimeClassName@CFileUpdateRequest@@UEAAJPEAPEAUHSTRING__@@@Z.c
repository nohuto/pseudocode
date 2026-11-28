/*
 * XREFs of ?GetRuntimeClassName@CFileUpdateRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180317EA0
 * Callers:
 *     ?GetRuntimeClassName@CFileUpdateRequest@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F32F0 (-GetRuntimeClassName@CFileUpdateRequest@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileUpdateRequest@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F3300 (-GetRuntimeClassName@CFileUpdateRequest@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileUpdateRequest::GetRuntimeClassName(CFileUpdateRequest *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Provider.FileUpdateRequest", 0x2Au, a2);
}
