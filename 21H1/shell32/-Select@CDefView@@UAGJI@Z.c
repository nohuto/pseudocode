/*
 * XREFs of ?Select@CDefView@@UAGJI@Z @ 0x69A44F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 */

int __stdcall CDefView::Select(CDefView *this, unsigned int a2)
{
  int v2; // eax

  v2 = 0;
  while ( dword_6987B8F0[2 * v2] != a2 )
  {
    if ( (unsigned int)++v2 >= 5 )
      return -2147024809;
  }
  return CDefView::_OnCommand((CDefView *)((char *)this - 12), *(&dword_6987B8F4 + 2 * v2), 0);
}
