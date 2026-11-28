/*
 * XREFs of ?SetAccessibleName@CDefView@@UAGJPBG@Z @ 0x6996C7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CDefView::SetAccessibleName(HWND *this, LPCWSTR lpString)
{
  int v2; // esi

  v2 = -2147467259;
  if ( IsWindow(this[51]) )
    return !SetWindowTextW(this[51], lpString) ? 0x80004005 : 0;
  return v2;
}
