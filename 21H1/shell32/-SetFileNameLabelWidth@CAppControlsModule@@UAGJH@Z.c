/*
 * XREFs of ?SetFileNameLabelWidth@CAppControlsModule@@UAGJH@Z @ 0x698DD9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFileNameLabelWidth@CAppControlsModuleInner@@QAEJH@Z @ 0x698DDB1F (-SetFileNameLabelWidth@CAppControlsModuleInner@@QAEJH@Z.c)
 */

int __stdcall CAppControlsModule::SetFileNameLabelWidth(CAppControlsModule *this, int a2)
{
  unsigned __int16 v2; // ax
  CAppControlsModuleInner *Descendent; // ecx
  int result; // eax

  v2 = StrToID(L"AppControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent((CAppControlsModule *)((char *)this - 152), v2);
  result = -2147467259;
  if ( Descendent )
    return CAppControlsModuleInner::SetFileNameLabelWidth(Descendent, a2);
  return result;
}
