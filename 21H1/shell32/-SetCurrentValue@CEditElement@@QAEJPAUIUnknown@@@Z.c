/*
 * XREFs of ?SetCurrentValue@CEditElement@@QAEJPAUIUnknown@@@Z @ 0x69BF3FDD
 * Callers:
 *     ?SetCurrentValue@CMetadataElement@@QAEJPAUIUnknown@@@Z @ 0x698BEBEC (-SetCurrentValue@CMetadataElement@@QAEJPAUIUnknown@@@Z.c)
 *     ?_AddActiveControl@CMetadataElement@@AAEJPAUHWND__@@@Z @ 0x69BEA223 (-_AddActiveControl@CMetadataElement@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CEditElement::SetCurrentValue(IUnknown **this, struct IUnknown *punk)
{
  int v3; // edi
  IUnknown *v4; // ecx

  v3 = 0;
  IUnknown_Set(this + 61, punk);
  v4 = this[63];
  if ( v4 )
    return ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IUnknown *))v4->__vftable[3].Release)(
             v4->__vftable[3].Release,
             v4,
             punk);
  return v3;
}
