/*
 * XREFs of ?GetAppWindow@CImmersiveWindowFactoryBase@@UAGJPAPAUHWND__@@@Z @ 0x100D1070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveWindowFactoryBase::GetAppWindow(CImmersiveWindowFactoryBase *this, HWND *a2)
{
  *a2 = (HWND)*((_DWORD *)this + 3);
  return 0;
}
