/*
 * XREFs of ?GetMiscStatus@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJKPAK@Z @ 0x69C7FC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall ATL::IOleObjectImpl<CShellFolderViewOC>::GetMiscStatus(int a1, DWORD dwAspect, DWORD *pdwStatus)
{
  return OleRegGetMiscStatus(&CLSID_ShellFolderViewOC, dwAspect, pdwStatus);
}
