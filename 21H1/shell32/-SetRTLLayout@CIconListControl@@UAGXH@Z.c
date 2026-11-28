/*
 * XREFs of ?SetRTLLayout@CIconListControl@@UAGXH@Z @ 0x698EE330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CIconListControl::SetRTLLayout(CIconListControl *this, int a2)
{
  *((_BYTE *)this + 26) = a2 != 0;
}
