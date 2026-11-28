/*
 * XREFs of ?OnExplorerWindowReady@CDefView@@UAGJXZ @ 0x698F7DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21 (-_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z.c)
 */

int __stdcall CDefView::OnExplorerWindowReady(CDefView *this)
{
  int v1; // ecx

  CDefView::_FireEvent((CDefView *)((char *)this - 140), 221, 0);
  v1 = *((_DWORD *)this + 160);
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v1 + 192))(
      *(_DWORD *)(*(_DWORD *)v1 + 192),
      *((_DWORD *)this + 160));
  return 0;
}
