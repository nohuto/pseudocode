/*
 * XREFs of ?SetSite@CTemplateBackground@@UAGJPAUIUnknown@@@Z @ 0x698CB5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFolderType@CTemplateBackground@@AAEJXZ @ 0x698CB62C (-_SetFolderType@CTemplateBackground@@AAEJXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AAEJH@Z @ 0x698CB6A3 (-_ConnectToView@CTemplateBackground@@AAEJH@Z.c)
 */

int __stdcall CTemplateBackground::SetSite(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 1, punk);
  CTemplateBackground::_ConnectToView((CTemplateBackground *)(this - 34), punk != 0);
  CTemplateBackground::_SetFolderType((CTemplateBackground *)(this - 34));
  return 0;
}
