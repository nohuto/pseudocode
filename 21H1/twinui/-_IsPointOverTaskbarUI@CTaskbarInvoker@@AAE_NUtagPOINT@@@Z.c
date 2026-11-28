/*
 * XREFs of ?_IsPointOverTaskbarUI@CTaskbarInvoker@@AAE_NUtagPOINT@@@Z @ 0x10237C93
 * Callers:
 *     ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MAEXUtagPOINT@@@Z @ 0x10238410 (-v_ObservedMouseButtonDown@CTaskbarInvoker@@MAEXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTaskbarInvoker@@MAEXUtagPOINT@@@Z @ 0x10238490 (-v_ObservedMouseMove@CTaskbarInvoker@@MAEXUtagPOINT@@@Z.c)
 *     ?v_ObservedTouchInput@CTaskbarInvoker@@MAEXUtagPOINT@@@Z @ 0x102386A0 (-v_ObservedTouchInput@CTaskbarInvoker@@MAEXUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CTaskbarInvoker::_IsPointOverTaskbarUI(CTaskbarInvoker *this, POINT Point)
{
  HWND v2; // eax
  HWND Ancestor; // eax
  CTaskbarInvoker *v5; // [esp+0h] [ebp-4h] BYREF

  v5 = this;
  v2 = WindowFromPhysicalPoint(Point);
  Ancestor = GetAncestor(v2, 3u);
  return Ancestor
      && GetWindowBand(Ancestor, &v5)
      && (v5 == (CTaskbarInvoker *)6 || v5 == (CTaskbarInvoker *)13 || v5 == (CTaskbarInvoker *)5);
}
