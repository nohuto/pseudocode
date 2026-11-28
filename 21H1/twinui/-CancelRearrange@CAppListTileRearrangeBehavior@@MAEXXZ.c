/*
 * XREFs of ?CancelRearrange@CAppListTileRearrangeBehavior@@MAEXXZ @ 0x102B7720
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?CancelRearrange@CRearrangeBehavior@@MAEXXZ @ 0x102AF550 (-CancelRearrange@CRearrangeBehavior@@MAEXXZ.c)
 *     ?TriggerReposition@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@UtagPOINT@@_NPAK@Z @ 0x102B7A45 (-TriggerReposition@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@UtagPOINT@@_NPAK@Z.c)
 *     ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AAEXPAVElement@DirectUI@@@Z @ 0x102B7DA7 (-_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YG?AUtagPOINT@@PAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x103E1CA1 (-DUI_GetLocation@@YG-AUtagPOINT@@PAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

void __thiscall CAppListTileRearrangeBehavior::CancelRearrange(CAppListTileRearrangeBehavior *this)
{
  struct DirectUI::Element *v2; // esi
  char Location; // al
  LONG v4; // ecx
  unsigned int *v5; // edx
  struct tagPOINT v6; // [esp-10h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-4h] BYREF

  v2 = (struct DirectUI::Element *)*((_DWORD *)this + 7);
  CAppListTileRearrangeBehavior::_RestoreElementFromPlaceholder(this, v2);
  v7 = 0;
  Location = DUI_GetLocation(v2);
  v6.y = v4;
  v6.x = v4;
  DirectUI::DuiPVLTrigger::TriggerReposition((DirectUI::DuiPVLTrigger *)&v7, v2, v6, Location, v5);
  DirectUI::Element::RemoveLocalValue(
    v2,
    (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::BackgroundProp);
  CRearrangeBehavior::CancelRearrange(this);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v7);
}
