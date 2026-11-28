/*
 * XREFs of ?GetUserType@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJKPAPAG@Z @ 0x69C800E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall ATL::IOleObjectImpl<CShellFolderViewOC>::GetUserType(
        int a1,
        DWORD dwFormOfType,
        LPOLESTR *pszUserType)
{
  return OleRegGetUserType(&CLSID_ShellFolderViewOC, dwFormOfType, pszUserType);
}
