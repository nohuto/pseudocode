/*
 * XREFs of ?ProcessWindowMessage@CShellFolderViewOC@@UAEHPAUHWND__@@IIJAAJK@Z @ 0x69C81290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CShellFolderViewOC::ProcessWindowMessage(
        CShellFolderViewOC *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int *a6,
        unsigned int a7)
{
  if ( !a7 && a3 == 2 )
  {
    ConnectToConnectionPoint(0, &DIID_DShellFolderViewEvents, 0, *((IUnknown **)this + 16), (DWORD *)this + 17, 0);
    *a6 = 0;
  }
  return 0;
}
