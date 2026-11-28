/*
 * XREFs of ?AddPin@CPinnedPeopleList@@UAGJPBGW4PeopleEventSource@@@Z @ 0x69B37220
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

void *__stdcall CPinnedPeopleList::AddPin(_DWORD *a1, unsigned int a2, int a3)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]

  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *))(*a1 + 48))(*(_DWORD *)(*a1 + 48), a1);
  v4 = v3;
  if ( (int)v3 < 0
    || (v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *, unsigned int, _DWORD, int))(*a1 + 16))(
                       *(_DWORD *)(*a1 + 16),
                       a1,
                       a2,
                       a1[4],
                       a3),
        v4 = v3,
        (int)v3 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v3,
      v6,
      v7,
      v8);
  }
  LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  return v4;
}
