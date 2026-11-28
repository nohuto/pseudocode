/*
 * XREFs of ?SetAssocElement@CWRLExecuteCommandBase@@UAGJPAUIAssociationElement@@@Z @ 0x69BD9CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 */

int __stdcall CWRLExecuteCommandBase::SetAssocElement(CWRLExecuteCommandBase *this, IUnknown *punk)
{
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 16);
  IUnknown_Set((IUnknown **)this + 15, punk);
  return 0;
}
