/*
 * XREFs of ?GetWindow@CToolBand@@UAGJPAPAUHWND__@@@Z @ 0x69CDB460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CToolBand::GetWindow(CToolBand *this, HWND *a2)
{
  HWND v2; // eax

  v2 = (HWND)*((_DWORD *)this + 7);
  *a2 = v2;
  return v2 != 0 ? 0 : -2147467259;
}
