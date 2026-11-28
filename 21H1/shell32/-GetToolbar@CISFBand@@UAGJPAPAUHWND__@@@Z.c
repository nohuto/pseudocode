/*
 * XREFs of ?GetToolbar@CISFBand@@UAGJPAPAUHWND__@@@Z @ 0x69974060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CISFBand::GetToolbar(CISFBand *this, HWND *a2)
{
  *a2 = (HWND)*((_DWORD *)this + 48);
  return 0;
}
