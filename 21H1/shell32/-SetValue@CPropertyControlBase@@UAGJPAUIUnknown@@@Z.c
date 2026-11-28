/*
 * XREFs of ?SetValue@CPropertyControlBase@@UAGJPAUIUnknown@@@Z @ 0x698BDC70
 * Callers:
 *     ?SetValue@CPropertyControlBase@@W3AGJPAUIUnknown@@@Z @ 0x699A8810 (-SetValue@CPropertyControlBase@@W3AGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?v_SetValue@CIconListControl@@EAEJPAUIUnknown@@@Z @ 0x698BDCD0 (-v_SetValue@CIconListControl@@EAEJPAUIUnknown@@@Z.c)
 *     ?v_SetValue@CTextPropertyControl@@EAEJPAUIUnknown@@@Z @ 0x698BF150 (-v_SetValue@CTextPropertyControl@@EAEJPAUIUnknown@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AAEXXZ @ 0x69BE7B15 (-_EnableTooltip@CPropertyControlBase@@AAEXXZ.c)
 */

int __stdcall CPropertyControlBase::SetValue(CPropertyControlBase *this, struct IUnknown *punk)
{
  CPropertyControlBase *v2; // esi
  int (__thiscall *v3)(CIconListControl *__hidden, IUnknown *); // edi
  int v4; // eax
  int v5; // edi

  v2 = (CPropertyControlBase *)((char *)this - 32);
  v3 = *(int (__thiscall **)(CIconListControl *__hidden, IUnknown *))(*((_DWORD *)this - 8) + 60);
  if ( v3 == CIconListControl::v_SetValue )
  {
    v4 = CIconListControl::v_SetValue((CPropertyControlBase *)((char *)this - 32), punk);
  }
  else if ( v3 == CTextPropertyControl::v_SetValue )
  {
    v4 = CTextPropertyControl::v_SetValue((CPropertyControlBase *)((char *)this - 32), punk);
  }
  else
  {
    v4 = v3((CPropertyControlBase *)((char *)this - 32), punk);
  }
  v5 = v4;
  if ( v4 >= 0 && (*((_BYTE *)v2 + 120) & 2) != 0 )
    CPropertyControlBase::_EnableTooltip(v2);
  return v5;
}
