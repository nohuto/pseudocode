/*
 * XREFs of ?_GetDragPoint@CDefView@@AAEHPAUtagPOINT@@@Z @ 0x69A4C31B
 * Callers:
 *     ?GetDragPoint@CDefView@@UAGJPAUtagPOINT@@@Z @ 0x69A3EBE0 (-GetDragPoint@CDefView@@UAGJPAUtagPOINT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDefView::_GetDragPoint(CDefView *this, struct tagPOINT *a2)
{
  int result; // eax
  int v4; // ecx
  unsigned int v5[2]; // [esp+Ch] [ebp-Ch] BYREF

  result = 0;
  if ( (*((_DWORD *)this + 113) & 0x101) != 0 )
  {
    result = 1;
    *a2 = *(struct tagPOINT *)((char *)this + 388);
  }
  else
  {
    v4 = *((_DWORD *)this + 195);
    if ( v4 )
    {
      if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v4 + 112))(
             *(_DWORD *)(*(_DWORD *)v4 + 112),
             v4,
             v5) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *, struct tagPOINT *))(**((_DWORD **)this + 195) + 108))(
          *(_DWORD *)(**((_DWORD **)this + 195) + 108),
          *((_DWORD *)this + 195),
          v5,
          a2);
        SafeRelease<IFolderFilter>((int *)v5);
        return 0;
      }
      result = 0;
    }
    a2->y = 0;
    a2->x = 0;
  }
  return result;
}
