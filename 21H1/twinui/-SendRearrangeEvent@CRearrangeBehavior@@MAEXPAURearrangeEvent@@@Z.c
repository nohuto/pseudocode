/*
 * XREFs of ?SendRearrangeEvent@CRearrangeBehavior@@MAEXPAURearrangeEvent@@@Z @ 0x102AFE70
 * Callers:
 *     ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AAEXI@Z @ 0x102B7BE9 (-_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AAEXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CRearrangeBehavior::SendRearrangeEvent(DirectUI::Element **this, struct RearrangeEvent *a2)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // eax
  SIZE_T v5; // [esp-4h] [ebp-8h]

  LODWORD(v5) = 68;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v5);
  if ( v4 )
  {
    v4[1] = 0;
    v4[6] = 0;
    v4[1] = AsynchronousRearrangeEvent::AsynchronousRearrange;
    qmemcpy(v4 + 5, a2, 0x30u);
    DirectUI::Element::_PostEvent(this[7], (struct DirectUI::Event *)v4, 33784);
  }
}
