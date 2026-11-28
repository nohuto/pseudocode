/*
 * XREFs of ?SetAssocElement@CWRLExecuteCommandBase@@UAGJPAUIAssociationElement@@@Z @ 0x101E5980
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 */

int __stdcall CWRLExecuteCommandBase::SetAssocElement(CWRLExecuteCommandBase *this, IUnknown *punk)
{
  SafeRelease<IImageList2>((int *)this + 16);
  IUnknown_Set((IUnknown **)this + 15, punk);
  return 0;
}
