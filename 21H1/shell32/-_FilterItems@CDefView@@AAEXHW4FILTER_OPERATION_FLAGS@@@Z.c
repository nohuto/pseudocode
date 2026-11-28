/*
 * XREFs of ?_FilterItems@CDefView@@AAEXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x69A4B9E3
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AAEXH@Z @ 0x698EEF64 (-_OnDelayedFilterContents@CDefView@@AAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_UpdateTextFilter@CDefView@@AAEXXZ @ 0x6994890A (-_UpdateTextFilter@CDefView@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x69A4E98C (-_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AAEHXZ @ 0x69A51AA3 (-_ShouldAddTextFilterToLocation@CDefView@@AAEHXZ.c)
 */

void __thiscall CDefView::_FilterItems(CDefView *this, int a2, int a3)
{
  int v4; // [esp-10h] [ebp-20h]
  int v5; // [esp+8h] [ebp-8h] BYREF

  if ( !*((_DWORD *)this + 134) )
  {
    if ( a2
      || (v4 = *((_DWORD *)this + 146),
          (*(void (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v4 + 12))(
            *(_DWORD *)(*(_DWORD *)v4 + 12),
            v4,
            15,
            &v5),
          v5)
      || *((_DWORD *)this + 61)
      || CDefView::_ShouldAddTextFilterToLocation(this) && (*((_DWORD *)this + 168) || *((_DWORD *)this + 169)) )
    {
      CDefView::_UpdateTextFilter(this);
      CDefView::_InvokeFilterOperation(this, a2, a3);
    }
  }
}
