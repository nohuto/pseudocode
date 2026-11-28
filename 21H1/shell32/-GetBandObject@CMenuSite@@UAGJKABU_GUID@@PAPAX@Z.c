/*
 * XREFs of ?GetBandObject@CMenuSite@@UAGJKABU_GUID@@PAPAX@Z @ 0x69CD0C60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CMenuSite::GetBandObject(CMenuSite *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  _DWORD **v4; // ecx

  v4 = (_DWORD **)*((_DWORD *)this + 10);
  if ( v4 && !a2 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v4)(**v4, v4, a3, a4);
  *a4 = 0;
  return -2147467262;
}
