/*
 * XREFs of ?SetCurrentValue@CDisplayElement@@QAEJPAUIUnknown@@@Z @ 0x69BF3644
 * Callers:
 *     ?SetCurrentValue@CMetadataElement@@QAEJPAUIUnknown@@@Z @ 0x698BEBEC (-SetCurrentValue@CMetadataElement@@QAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CDisplayElement::SetCurrentValue(IUnknown **this, struct IUnknown *punk)
{
  int v3; // esi
  IUnknown *v4; // ecx
  struct HGADGET__ *DisplayNode; // eax

  v3 = 0;
  IUnknown_Set(this + 34, punk);
  v4 = this[36];
  if ( v4 )
    v3 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IUnknown *))v4->__vftable[3].Release)(
           v4->__vftable[3].Release,
           v4,
           punk);
  DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)this);
  InvalidateGadget(DisplayNode);
  return v3;
}
