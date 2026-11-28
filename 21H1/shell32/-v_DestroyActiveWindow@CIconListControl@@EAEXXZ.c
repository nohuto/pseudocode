/*
 * XREFs of ?v_DestroyActiveWindow@CIconListControl@@EAEXXZ @ 0x69B0F980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CIconListControl::v_DestroyActiveWindow(HWND *this)
{
  SafeDestroyWindow(this + 52);
}
