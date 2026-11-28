/*
 * XREFs of ?GetWindow@CDummyUnknown@@UAGJPAPAUHWND__@@@Z @ 0x69A2A000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDummyUnknown::GetWindow(CDummyUnknown *this, HWND *a2)
{
  *a2 = (HWND)*((_DWORD *)this + 4);
  return *((_DWORD *)this + 4) != 0 ? 0 : -2147467263;
}
