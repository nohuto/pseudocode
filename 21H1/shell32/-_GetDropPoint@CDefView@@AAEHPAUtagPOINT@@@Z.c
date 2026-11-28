/*
 * XREFs of ?_GetDropPoint@CDefView@@AAEHPAUtagPOINT@@@Z @ 0x69A4C3B7
 * Callers:
 *     ?GetDropPoint@CDefView@@UAGJPAUtagPOINT@@@Z @ 0x69A3EC00 (-GetDropPoint@CDefView@@UAGJPAUtagPOINT@@@Z.c)
 *     ?IsBkDropTarget@CDefView@@UAGJPAUIDropTarget@@@Z @ 0x69A41260 (-IsBkDropTarget@CDefView@@UAGJPAUIDropTarget@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetInsertPoint@CDefView@@AAEHPAUtagPOINT@@@Z @ 0x69A4C9E4 (-_GetInsertPoint@CDefView@@AAEHPAUtagPOINT@@@Z.c)
 */

int __thiscall CDefView::_GetDropPoint(CDefView *this, struct tagPOINT *lpPoint)
{
  int v3; // eax
  int v5; // [esp-10h] [ebp-18h]
  char *v6; // [esp-Ch] [ebp-14h]
  struct tagPOINT *v7; // [esp-4h] [ebp-Ch]

  v3 = *((_DWORD *)this + 113);
  if ( (v3 & 2) != 0 )
  {
    if ( !*((_DWORD *)this + 195) || CDefView::_GetInsertPoint(this, lpPoint) )
      return (*((_DWORD *)this + 113) >> 1) & 1;
    v7 = lpPoint;
    v6 = (char *)this + 380;
    v5 = 1;
    goto LABEL_9;
  }
  if ( (v3 & 0x100) != 0 )
  {
    *lpPoint = *(struct tagPOINT *)((char *)this + 388);
    return 1;
  }
  if ( *((_DWORD *)this + 195) )
  {
    GetCursorPos(lpPoint);
    v7 = lpPoint;
    v6 = (char *)this + 380;
    v5 = 0;
LABEL_9:
    (*(void (__thiscall **)(_DWORD, _DWORD, int, char *, int, struct tagPOINT *))(**((_DWORD **)this + 195) + 56))(
      *(_DWORD *)(**((_DWORD **)this + 195) + 56),
      *((_DWORD *)this + 195),
      v5,
      v6,
      2,
      v7);
  }
  return (*((_DWORD *)this + 113) >> 1) & 1;
}
