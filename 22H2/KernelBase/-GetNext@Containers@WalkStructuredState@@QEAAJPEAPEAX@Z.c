/*
 * XREFs of ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x180105C40
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x180105F00 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     CreateStateSubcontainer @ 0x1800111D0 (CreateStateSubcontainer.c)
 *     CloseStateContainer @ 0x1800123C0 (CloseStateContainer.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x180100728 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall WalkStructuredState::Containers::GetNext(WalkStructuredState::Containers *this, void **a2)
{
  __int64 i; // rbx
  __int64 *v5; // rbx
  __int64 v6; // rdx
  void *v7; // r8
  void *StateSubcontainer; // rcx
  __int64 v10; // rax
  const char *v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  for ( i = *((_QWORD *)this + 2); i; i = *((_QWORD *)this + 2) )
  {
    v5 = *(__int64 **)(*(_QWORD *)this + 8 * i - 8);
    if ( !v5 )
      break;
    v6 = v5[2];
    if ( v6 )
    {
      StateSubcontainer = (void *)CreateStateSubcontainer(*v5, *(char **)(v6 + 8), 2);
      if ( !StateSubcontainer )
        return wil::details::in1diag3::Return_GetLastErrorMsg(
                 retaddr,
                 (void *)0x130,
                 (__int64)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
                 "CreateStateSubcontainer",
                 v11);
      v10 = v5[2];
      if ( v10 )
        v5[2] = *(_QWORD *)(v10 + 16);
      *a2 = StateSubcontainer;
      return 0LL;
    }
    if ( *v5 )
      CloseStateContainer((HKEY *)*v5);
    v7 = (void *)v5[1];
    if ( v7 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    --*((_QWORD *)this + 2);
  }
  return 0LL;
}
