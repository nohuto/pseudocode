/*
 * XREFs of ?_DisconnectShellView@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA0778
 * Callers:
 *     ?_OnDestroy@CManageLibraryLocationBase@@IAEXXZ @ 0x69BFCF71 (-_OnDestroy@CManageLibraryLocationBase@@IAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CManageLibraryLocationBase::_DisconnectShellView(CManageLibraryLocationBase *this)
{
  IUnknown **v1; // esi

  v1 = (IUnknown **)((char *)this + 324);
  if ( *((_DWORD *)this + 81) )
  {
    ConnectToConnectionPoint((IUnknown *)this + 2, &DIID_DShellFolderViewEvents, 0, *v1, (DWORD *)this + 4, 0);
    SafeRelease<IDispatch>((CShellFolderView **)v1);
  }
}
