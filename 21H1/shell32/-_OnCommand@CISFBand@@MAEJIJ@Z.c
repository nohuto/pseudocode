/*
 * XREFs of ?_OnCommand@CISFBand@@MAEJIJ@Z @ 0x69CD0140
 * Callers:
 *     <none>
 * Callees:
 *     ?_TryCascadingItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z @ 0x69CD0718 (-_TryCascadingItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z.c)
 *     ?_TrySimpleInvoke@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z @ 0x69CD0776 (-_TrySimpleInvoke@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z @ 0x69CD9BDA (-_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z.c)
 */

int __thiscall CISFBand::_OnCommand(CISFBand *this, unsigned __int16 a2, int a3)
{
  int v3; // esi
  const struct _ITEMID_CHILD *v5; // edi

  v3 = 0;
  v5 = CSFToolbar::_IDToPidl(this, a2, 0);
  if ( v5 )
  {
    v3 = CISFBand::_TryCascadingItem((CISFBand *)((char *)this - 56), v5, a2);
    if ( !v3 )
      v3 = CISFBand::_TrySimpleInvoke((CISFBand *)((char *)this - 56), v5);
    CoTaskMemFree(v5);
  }
  else
  {
    MessageBeep(0);
  }
  return v3;
}
