/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_a0a3c69f1ba9ac2626150a3923de49f6___::DoInvoke @ 0x1037B110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall DirectUI::SimpleTimer::InvokeHelper__lambda_a0a3c69f1ba9ac2626150a3923de49f6___::DoInvoke(_DWORD *this)
{
  DirectUI::Element *v1; // ecx
  _DWORD v2[5]; // [esp+4h] [ebp-14h] BYREF

  v1 = (DirectUI::Element *)this[1];
  memset(&v2[2], 0, 12);
  v2[1] = ProgressTile::PerformDelayedAction;
  v2[0] = v1;
  DirectUI::Element::FireEvent(v1, (struct DirectUI::Event *)v2, 1, 0);
}
