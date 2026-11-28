/*
 * XREFs of ?_SetFilterValue@CCalendarControl@@AAEJPAUIFilterCondition@@@Z @ 0x69A22EB7
 * Callers:
 *     ?v_SetValue@CCalendarControl@@EAEJPAUIUnknown@@@Z @ 0x69A238B0 (-v_SetValue@CCalendarControl@@EAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDateRangeFromCondition@CCalendarControl@@AAEJPAUICondition@@PAU_SYSTEMTIME@@1@Z @ 0x69A22436 (-_GetDateRangeFromCondition@CCalendarControl@@AAEJPAUICondition@@PAU_SYSTEMTIME@@1@Z.c)
 */

int __thiscall CCalendarControl::_SetFilterValue(CCalendarControl *this, struct IFilterCondition *a2)
{
  CCalendarControl *v2; // ecx
  int DateRangeFromCondition; // ebx
  struct ICondition *v6; // [esp+10h] [ebp-2Ch] BYREF
  struct _SYSTEMTIME v7; // [esp+14h] [ebp-28h] BYREF
  struct _SYSTEMTIME v8; // [esp+24h] [ebp-18h] BYREF

  DateRangeFromCondition = (*(int (__thiscall **)(_DWORD, struct IFilterCondition *, struct ICondition **))(*(_DWORD *)a2 + 44))(
                             *(_DWORD *)(*(_DWORD *)a2 + 44),
                             a2,
                             &v6);
  if ( DateRangeFromCondition >= 0 )
  {
    DateRangeFromCondition = CCalendarControl::_GetDateRangeFromCondition(v2, v6, &v8, &v7);
    if ( DateRangeFromCondition >= 0 )
    {
      *((_DWORD *)this + 52) = 1;
      *((_DWORD *)this + 53) = *(_DWORD *)&v8.wYear;
      *((_DWORD *)this + 51) = 1;
      *((_DWORD *)this + 54) = *(_DWORD *)&v8.wDayOfWeek;
      *((_DWORD *)this + 55) = *(_DWORD *)&v8.wHour;
      *((_DWORD *)this + 56) = *(_DWORD *)&v8.wSecond;
      *(struct _SYSTEMTIME *)((char *)this + 228) = v7;
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(ICondition *), struct ICondition *))v6->lpVtbl->Release)(
      v6->lpVtbl->Release,
      v6);
  }
  return DateRangeFromCondition;
}
