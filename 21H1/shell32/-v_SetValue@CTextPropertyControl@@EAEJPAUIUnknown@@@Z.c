/*
 * XREFs of ?v_SetValue@CTextPropertyControl@@EAEJPAUIUnknown@@@Z @ 0x698BF150
 * Callers:
 *     ?SetValue@CPropertyControlBase@@UAGJPAUIUnknown@@@Z @ 0x698BDC70 (-SetValue@CPropertyControlBase@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     ?_SetEditText@CTextPropertyControl@@AAEXPAUHWND__@@@Z @ 0x698BF18C (-_SetEditText@CTextPropertyControl@@AAEXPAUHWND__@@@Z.c)
 */

int __thiscall CTextPropertyControl::v_SetValue(CTextPropertyControl *this, struct IUnknown *a2)
{
  PROPVARIANT *v3; // esi
  int PropVariant; // esi

  *((_DWORD *)this + 12) = 0;
  v3 = (PROPVARIANT *)((char *)this + 208);
  PropVariantClear((PROPVARIANT *)this + 13);
  PropVariant = IUnknown_GetPropVariant((CMultipleValues *)a2, v3);
  if ( PropVariant >= 0 )
    CTextPropertyControl::_SetEditText(this, *((HWND *)this + 16));
  return PropVariant;
}
