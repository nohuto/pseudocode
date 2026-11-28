/*
 * XREFs of ?_SetupForwarder@CShellFolderViewOC@@AAEJXZ @ 0x69C82874
 * Callers:
 *     ?SetFolderView@CShellFolderViewOC@@UAGJPAUIDispatch@@@Z @ 0x69C81FF0 (-SetFolderView@CShellFolderViewOC@@UAGJPAUIDispatch@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CShellFolderViewOC::_SetupForwarder(CShellFolderViewOC *this)
{
  return ConnectToConnectionPoint(
           (IUnknown *)this + 44,
           &DIID_DShellFolderViewEvents,
           1,
           *((IUnknown **)this + 42),
           (DWORD *)this + 43,
           0);
}
