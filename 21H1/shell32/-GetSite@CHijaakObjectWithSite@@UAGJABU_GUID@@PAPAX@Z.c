/*
 * XREFs of ?GetSite@CHijaakObjectWithSite@@UAGJABU_GUID@@PAPAX@Z @ 0x69A3FDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CHijaakObjectWithSite::GetSite(CHijaakObjectWithSite *this, const struct _GUID *a2, void **a3)
{
  _DWORD **v3; // ecx

  v3 = (_DWORD **)*((_DWORD *)this + 3);
  if ( v3 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v3)(**v3, v3, a2, a3);
  *a3 = 0;
  return -2147467259;
}
