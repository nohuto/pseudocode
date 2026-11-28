/*
 * XREFs of ?OnDestroy@DeviceHierarchy@@UEAAXXZ @ 0x180441180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DeviceHierarchy::OnDestroy(DeviceHierarchy *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 56);
  if ( v2 )
    DestroyWindow(v2);
  FlowUIBase::OnDestroy(this);
}
