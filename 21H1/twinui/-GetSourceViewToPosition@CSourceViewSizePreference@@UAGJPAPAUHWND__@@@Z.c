/*
 * XREFs of ?GetSourceViewToPosition@CSourceViewSizePreference@@UAGJPAPAUHWND__@@@Z @ 0x101A3090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSourceViewSizePreference::GetSourceViewToPosition(CSourceViewSizePreference *this, HWND *a2)
{
  *a2 = (HWND)*((_DWORD *)this + 8);
  return *((_DWORD *)this + 8) != 0 ? 0 : -2147023728;
}
