/*
 * XREFs of ?_GetResultShape@CDefView@@AAEJPAPAUIResultShape@@@Z @ 0x69948931
 * Callers:
 *     ?_CreateCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCollection@@PAI@Z @ 0x6994877C (-_CreateCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCollection.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetViewFlags@CDefView@@AAE?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x6992B058 (-_GetViewFlags@CDefView@@AAE-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 */

int __thiscall CDefView::_GetResultShape(CDefView *this, struct IResultShape **a2)
{
  int v3; // edi
  _DWORD **v6; // ecx

  v3 = -2147467259;
  *a2 = 0;
  if ( (CDefView::_GetViewFlags((IUnknown **)this) & 0x1000) == 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, struct IResultShape **))(**((_DWORD **)this + 211) + 132))(
             *(_DWORD *)(**((_DWORD **)this + 211) + 132),
             *((_DWORD *)this + 211),
             &_GUID_6bc63938_8254_4965_9680_565933185060,
             a2);
  v6 = (_DWORD **)*((_DWORD *)this + 234);
  if ( !v6 )
    return v3;
  return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IResultShape **))**v6)(
           **v6,
           v6,
           &_GUID_6bc63938_8254_4965_9680_565933185060,
           a2);
}
