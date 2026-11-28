/*
 * XREFs of ?_SetItemName@ConfirmationInterruptElement@@AAEJPAUIShellItem@@@Z @ 0x69B2A527
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt@@@Z @ 0x69B262FB (-_Initialize@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt.c)
 * Callees:
 *     ?SetElementPropertyPathFromItem@@YGJPAVElement@DirectUI@@PBUPropertyInfo@2@PAUIShellItem@@W4_SIGDN@@@Z @ 0x69C2EB78 (-SetElementPropertyPathFromItem@@YGJPAVElement@DirectUI@@PBUPropertyInfo@2@PAUIShellItem@@W4_SIG.c)
 */

int __thiscall ConfirmationInterruptElement::_SetItemName(ConfirmationInterruptElement *this, struct IShellItem *a2)
{
  unsigned __int16 v3; // ax
  struct IShellItem *v5; // [esp+0h] [ebp-8h]
  enum _SIGDN v6; // [esp+4h] [ebp-4h]

  DirectUI::Element::ContentProp();
  v3 = StrToID(L"eltItemName");
  DirectUI::Element::FindDescendent(this, v3);
  return SetElementPropertyPathFromItem(
           (struct DirectUI::Element *)a2,
           (const struct DirectUI::PropertyInfo *)0x80031001,
           v5,
           v6);
}
