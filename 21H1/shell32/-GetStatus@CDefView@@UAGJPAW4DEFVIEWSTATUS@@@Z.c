/*
 * XREFs of ?GetStatus@CDefView@@UAGJPAW4DEFVIEWSTATUS@@@Z @ 0x698B6590
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsItemCountPending@CDefView@@AAEHXZ @ 0x69948C3D (-_IsItemCountPending@CDefView@@AAEHXZ.c)
 */

int __stdcall CDefView::GetStatus(CDefView *this, enum DEFVIEWSTATUS *a2)
{
  *(_DWORD *)a2 = (*((_DWORD *)this + 78) & 0x800000) == 0;
  if ( CDefView::_IsItemCountPending((CDefView *)((char *)this - 140)) )
    *(_DWORD *)a2 |= 2u;
  if ( *((_DWORD *)this + 25) )
    *(_DWORD *)a2 |= 4u;
  if ( *((_DWORD *)this + 26) )
    *(_DWORD *)a2 |= 8u;
  return 0;
}
