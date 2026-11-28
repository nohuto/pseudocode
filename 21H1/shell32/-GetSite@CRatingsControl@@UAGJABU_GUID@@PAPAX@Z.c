/*
 * XREFs of ?GetSite@CRatingsControl@@UAGJABU_GUID@@PAPAX@Z @ 0x69BB9EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CRatingsControl::GetSite(CRatingsControl *this, const struct _GUID *a2, void **a3)
{
  int v3; // edx
  _DWORD **v4; // ecx

  v3 = -2147467259;
  *a3 = 0;
  v4 = (_DWORD **)*((_DWORD *)this + 5);
  if ( v4 )
    return ((int (__fastcall *)(_DWORD, int, _DWORD **, const struct _GUID *, void **))**v4)(
             **v4,
             -2147467259,
             v4,
             a2,
             a3);
  return v3;
}
