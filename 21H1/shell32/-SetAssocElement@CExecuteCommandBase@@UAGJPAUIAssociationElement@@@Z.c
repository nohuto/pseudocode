/*
 * XREFs of ?SetAssocElement@CExecuteCommandBase@@UAGJPAUIAssociationElement@@@Z @ 0x69A1EF50
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 */

int __stdcall CExecuteCommandBase::SetAssocElement(CExecuteCommandBase *this, IUnknown *punk)
{
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 13);
  IUnknown_Set((IUnknown **)this + 12, punk);
  return 0;
}
