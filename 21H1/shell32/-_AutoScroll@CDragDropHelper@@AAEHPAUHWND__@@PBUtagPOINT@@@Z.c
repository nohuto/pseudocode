/*
 * XREFs of ?_AutoScroll@CDragDropHelper@@AAEHPAUHWND__@@PBUtagPOINT@@@Z @ 0x69A8FD36
 * Callers:
 *     ?DragOver@CDragDropHelper@@UAGJPAUtagPOINT@@K@Z @ 0x69A8EBB0 (-DragOver@CDragDropHelper@@UAGJPAUtagPOINT@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddTimeSample@CDragDropHelper@@AAEHPBUtagPOINT@@K@Z @ 0x69A8F990 (-_AddTimeSample@CDragDropHelper@@AAEHPBUtagPOINT@@K@Z.c)
 *     ?_CurrentVelocity@CDragDropHelper@@AAEHXZ @ 0x69A9010B (-_CurrentVelocity@CDragDropHelper@@AAEHXZ.c)
 */

int __thiscall CDragDropHelper::_AutoScroll(struct tagPOINT *this, HWND a2, const struct tagPOINT *a3)
{
  int result; // eax
  LONG x; // ecx
  DWORD TickCount; // ebx
  CDragDropHelper *v7; // ecx
  bool v8; // cf
  LONG v9; // eax
  int v10; // [esp+8h] [ebp-8h] BYREF

  result = 0;
  v10 = 0;
  x = this[2].x;
  if ( x )
  {
    if ( (*(int (__thiscall **)(_DWORD, LONG, const struct tagPOINT *, int *))(*(_DWORD *)x + 16))(
           *(_DWORD *)(*(_DWORD *)x + 16),
           x,
           a3,
           &v10) >= 0
      && (TickCount = GetTickCount(), CDragDropHelper::_AddTimeSample(this, a3, TickCount))
      && CDragDropHelper::_CurrentVelocity(v7) <= 20 )
    {
      v8 = TickCount - this[150].x < GetDoubleClickTime() >> 1;
      v9 = this[2].x;
      v10 &= v8 - 1;
      (*(void (__thiscall **)(_DWORD, LONG, int, int))(*(_DWORD *)v9 + 12))(*(_DWORD *)(*(_DWORD *)v9 + 12), v9, v10, 1);
      result = v10;
      if ( v10 )
        this[150].x = TickCount;
    }
    else
    {
      return v10;
    }
  }
  return result;
}
