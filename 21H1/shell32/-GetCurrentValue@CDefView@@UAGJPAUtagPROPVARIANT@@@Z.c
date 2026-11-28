/*
 * XREFs of ?GetCurrentValue@CDefView@@UAGJPAUtagPROPVARIANT@@@Z @ 0x6996F560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefView::GetCurrentValue(CDefView *this, struct tagPROPVARIANT *a2)
{
  *(_QWORD *)&a2->vt = 0LL;
  a2->hVal.QuadPart = 0LL;
  return 1;
}
