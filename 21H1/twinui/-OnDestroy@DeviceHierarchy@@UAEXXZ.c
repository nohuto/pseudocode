/*
 * XREFs of ?OnDestroy@DeviceHierarchy@@UAEXXZ @ 0x10405740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall DeviceHierarchy::OnDestroy(HWND *this)
{
  if ( this[67] )
    DestroyWindow(this[67]);
  FlowUIBase::OnDestroy((FlowUIBase *)this);
}
