/*
 * XREFs of ?NotifyDispatchEvent@CDefViewSink@@UAGJJPAUtagVARIANT@@@Z @ 0x6996BD50
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21 (-_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z.c)
 */

int __stdcall CDefViewSink::NotifyDispatchEvent(CDefViewSink *this, int a2, struct tagVARIANT *a3)
{
  int v3; // edx
  CDefView *v4; // ecx

  v3 = 0;
  v4 = (CDefView *)*((_DWORD *)this + 3);
  if ( v4 )
    return CDefView::_FireEvent(v4, a2, a3);
  return v3;
}
