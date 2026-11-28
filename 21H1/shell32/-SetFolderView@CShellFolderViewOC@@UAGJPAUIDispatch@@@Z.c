/*
 * XREFs of ?SetFolderView@CShellFolderViewOC@@UAGJPAUIDispatch@@@Z @ 0x69C81FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetupForwarder@CShellFolderViewOC@@AAEJXZ @ 0x69C82874 (-_SetupForwarder@CShellFolderViewOC@@AAEJXZ.c)
 */

int __stdcall CShellFolderViewOC::SetFolderView(CShellFolderViewOC *this, IUnknown *punk)
{
  int v2; // edi

  v2 = 0;
  ConnectToConnectionPoint(0, &DIID_DShellFolderViewEvents, 0, *((IUnknown **)this + 42), (DWORD *)this + 43, 0);
  IUnknown_Set((IUnknown **)this + 42, punk);
  if ( *((_DWORD *)this + 42) )
    return CShellFolderViewOC::_SetupForwarder(this);
  return v2;
}
