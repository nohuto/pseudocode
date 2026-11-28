/*
 * XREFs of ?InitializeRearrange@CRearrangeBehavior@@MAEXUCPoint@Geometry@@@Z @ 0x102AF960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CRearrangeBehavior::InitializeRearrange(DirectUI::Element **this, struct tagPOINT a2)
{
  struct DirectUI::Element *Root; // eax
  struct tagPOINT *v4; // [esp-4h] [ebp-8h]

  v4 = (struct tagPOINT *)(this + 25);
  Root = DirectUI::Element::GetRoot(this[7]);
  DirectUI::Element::MapElementPoint(this[7], Root, &a2, v4);
}
