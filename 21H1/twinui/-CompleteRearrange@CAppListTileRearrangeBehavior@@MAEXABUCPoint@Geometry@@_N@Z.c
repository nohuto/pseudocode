/*
 * XREFs of ?CompleteRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102B7770
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?CompleteRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102AF620 (-CompleteRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z.c)
 *     ?TriggerReposition@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@UtagPOINT@@_NPAK@Z @ 0x102B7A45 (-TriggerReposition@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@UtagPOINT@@_NPAK@Z.c)
 *     ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AAEXPAVElement@DirectUI@@@Z @ 0x102B7DA7 (-_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YG?AUtagPOINT@@PAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x103E1CA1 (-DUI_GetLocation@@YG-AUtagPOINT@@PAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

void __thiscall CAppListTileRearrangeBehavior::CompleteRearrange(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        bool a3)
{
  DirectUI::Element *v4; // edi
  struct DirectUI::Element *Parent; // eax
  int v6; // ecx
  DirectUI::Element *v7; // esi
  __int64 Location; // rax
  LONG v9; // ecx
  unsigned int v10; // eax
  struct tagPOINT v11; // [esp-10h] [ebp-20h]
  unsigned int Index; // [esp-4h] [ebp-14h]
  int v13; // [esp+Ch] [ebp-4h] BYREF

  v4 = (DirectUI::Element *)*((_DWORD *)this + 7);
  Parent = DirectUI::Element::GetParent(v4);
  v6 = *((_DWORD *)this + 28);
  v7 = Parent;
  v13 = 0;
  Location = DUI_GetLocation(v6);
  v11.y = v9;
  v11.x = v9;
  DirectUI::DuiPVLTrigger::TriggerReposition(
    (DirectUI::DuiPVLTrigger *)&v13,
    v4,
    v11,
    Location,
    (unsigned int *)HIDWORD(Location));
  Index = DirectUI::Element::GetIndex(*((DirectUI::Element **)this + 28));
  v10 = DirectUI::Element::GetIndex(v4);
  DirectUI::Element::ShiftChild(v7, v10, Index);
  CAppListTileRearrangeBehavior::_RestoreElementFromPlaceholder(this, v4);
  DirectUI::Element::RemoveLocalValue(
    v4,
    (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::BackgroundProp);
  CRearrangeBehavior::CompleteRearrange(this, a2, a3);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v13);
}
