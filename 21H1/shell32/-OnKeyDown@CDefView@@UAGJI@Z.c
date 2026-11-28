/*
 * XREFs of ?OnKeyDown@CDefView@@UAGJI@Z @ 0x69977D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefView::OnKeyDown(CDefView *this, unsigned int a2)
{
  if ( a2 == 27 && (*((_BYTE *)this + 276) & 4) != 0 )
    OleSetClipboard(0);
  return 1;
}
