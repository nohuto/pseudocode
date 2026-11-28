/*
 * XREFs of ?IsWindowCompactOverlayMode@CompactOverlayPositioner@@UAGJPAUHWND__@@PAH@Z @ 0x101EC440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CompactOverlayPositioner::IsWindowCompactOverlayMode(CompactOverlayPositioner *this, HWND a2, int *a3)
{
  _DWORD *v3; // edx
  _DWORD *i; // eax

  v3 = (_DWORD *)*((_DWORD *)this + 9);
  for ( i = (_DWORD *)*v3; i != v3 && a2 != (HWND)i[3]; i = (_DWORD *)*i )
    ;
  *a3 = i != v3;
  return 0;
}
