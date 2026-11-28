/*
 * XREFs of ?SetAccessibleName@CSharePointView@@UAGJPBG@Z @ 0x69C1D3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CSharePointView::SetAccessibleName(HWND *this, LPCWSTR lpString)
{
  int v2; // esi

  v2 = -2147467259;
  if ( IsWindow(this[428]) )
    return !SetWindowTextW(this[428], lpString) ? 0x80004005 : 0;
  return v2;
}
