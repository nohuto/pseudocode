/*
 * XREFs of ?GetClientSite@CMVPToken@@UAGJPAPAUIOleClientSite@@@Z @ 0x69B392E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CMVPToken::GetClientSite(CMVPToken *this, struct IOleClientSite **a2)
{
  int v2; // ecx

  *a2 = (struct IOleClientSite *)*((_DWORD *)this + 8);
  v2 = *((_DWORD *)this + 8);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return 0;
}
