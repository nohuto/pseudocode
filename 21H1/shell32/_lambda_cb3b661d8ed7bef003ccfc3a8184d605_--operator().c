/*
 * XREFs of _lambda_cb3b661d8ed7bef003ccfc3a8184d605_::operator() @ 0x69996616
 * Callers:
 *     wistd::__function::__func__lambda_cb3b661d8ed7bef003ccfc3a8184d605__void___stdcall(CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA_const_&)_::operator() @ 0x699966A0 (wistd--__function--__func__lambda_cb3b661d8ed7bef003ccfc3a8184d605__void___stdcall(CPinnedPeople.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall lambda_cb3b661d8ed7bef003ccfc3a8184d605_::operator()(void *this, _DWORD *a2)
{
  int result; // eax

  switch ( *a2 )
  {
    case 0:
      return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD *, _DWORD))(**(_DWORD **)(*(_DWORD *)this + 40) + 12))(
               *(_DWORD *)(**(_DWORD **)(*(_DWORD *)this + 40) + 12),
               *(_DWORD *)(*(_DWORD *)this + 40),
               a2 + 1,
               a2[21]);
    case 1:
      return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD *))(**(_DWORD **)(*(_DWORD *)this + 40) + 16))(
               *(_DWORD *)(**(_DWORD **)(*(_DWORD *)this + 40) + 16),
               *(_DWORD *)(*(_DWORD *)this + 40),
               a2 + 1);
    case 2:
      return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(*(_DWORD *)this + 40) + 20))(
               *(_DWORD *)(**(_DWORD **)(*(_DWORD *)this + 40) + 20),
               *(_DWORD *)(*(_DWORD *)this + 40),
               a2[21],
               a2[22]);
  }
  result = *a2 - 3;
  if ( *a2 == 3 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(*(_DWORD *)this + 40) + 24))(
             *(_DWORD *)(**(_DWORD **)(*(_DWORD *)this + 40) + 24),
             *(_DWORD *)(*(_DWORD *)this + 40),
             a2[21]);
  return result;
}
