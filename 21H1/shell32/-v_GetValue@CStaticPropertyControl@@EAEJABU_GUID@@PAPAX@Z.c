/*
 * XREFs of ?v_GetValue@CStaticPropertyControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69B2DBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CStaticPropertyControl::v_GetValue(CStaticPropertyControl *this, const struct _GUID *a2, void **a3)
{
  int result; // eax
  _DWORD **v4; // ecx

  result = -2147467262;
  *a3 = 0;
  v4 = (_DWORD **)*((_DWORD *)this + 51);
  if ( v4 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v4)(**v4, v4, a2, a3);
  return result;
}
