/*
 * XREFs of ?StartRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x102B7990
 * Callers:
 *     <none>
 * Callees:
 *     ?StartRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x102AFF00 (-StartRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AAE?AUtagPOINT@@ABUCPoint@Geometry@@@Z @ 0x102B7B7A (-_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AAE-AUtagPOINT@@ABUCPoint@Geometry@@@Z.c)
 *     ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AAEJPAVElement@DirectUI@@@Z @ 0x102B7C63 (-_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?GetColorFromValue@@YGKPAVValue@DirectUI@@@Z @ 0x103CCF4C (-GetColorFromValue@@YGKPAVValue@DirectUI@@@Z.c)
 */

void __userpurge CAppListTileRearrangeBehavior::StartRearrange(
        int a1@<ecx>,
        struct DirectUI::Value *a2@<esi>,
        int *a3,
        int a4,
        char a5)
{
  int *x; // eax
  int v7; // edx
  int v8; // eax
  struct DirectUI::Value *Value; // eax
  DirectUI::Element *v10; // esi
  DirectUI::Value *v11; // ebx
  unsigned int ColorFromValue; // eax
  struct DirectUI::Element *v14; // [esp-4h] [ebp-10h]
  _BYTE v15[8]; // [esp+4h] [ebp-8h] BYREF

  x = (int *)CAppListTileRearrangeBehavior::_CalculateRearrangePoint(
               (CAppListTileRearrangeBehavior *)a1,
               (const struct Geometry::CPoint *)v15).x;
  v14 = *(struct DirectUI::Element **)(a1 + 28);
  v7 = *x;
  v8 = x[1];
  *(_DWORD *)(a1 + 120) = v7;
  *(_DWORD *)(a1 + 124) = v8;
  if ( CAppListTileRearrangeBehavior::_ReplaceElementWithPlaceholder((CAppListTileRearrangeBehavior *)a1, v14) >= 0 )
  {
    Value = DirectUI::Element::GetValue(
              *(DirectUI::Element **)(a1 + 28),
              (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::BackgroundProp,
              2,
              0);
    v10 = *(DirectUI::Element **)(a1 + 28);
    v11 = Value;
    ColorFromValue = GetColorFromValue(a2);
    DirectUI::Element::SetBackgroundColor(v10, ColorFromValue | 0x99000000);
    CRearrangeBehavior::StartRearrange((int *)a1, a3, a4, a5);
    if ( v11 )
      DirectUI::Value::Release(v11);
  }
}
