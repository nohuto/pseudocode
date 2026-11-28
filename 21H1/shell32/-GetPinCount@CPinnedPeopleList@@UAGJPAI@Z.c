/*
 * XREFs of ?GetPinCount@CPinnedPeopleList@@UAGJPAI@Z @ 0x69B376C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

void *__stdcall CPinnedPeopleList::GetPinCount(CPinnedPeopleList *this, unsigned int *a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]

  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v2 = (void *)(*(int (__thiscall **)(_DWORD, CPinnedPeopleList *))(*(_DWORD *)this + 48))(
                 *(_DWORD *)(*(_DWORD *)this + 48),
                 this);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v3 = 0;
    *a2 = *((_DWORD *)this + 4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v2,
      v5,
      v6,
      v7);
  }
  LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  return v3;
}
