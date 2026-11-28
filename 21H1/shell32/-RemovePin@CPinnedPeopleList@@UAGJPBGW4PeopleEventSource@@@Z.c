/*
 * XREFs of ?RemovePin@CPinnedPeopleList@@UAGJPBGW4PeopleEventSource@@@Z @ 0x69B37DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??$ContactUnpinned@AAW4PeopleEventSource@@I@CommonPeopleTelemetry@@SGXAAW4PeopleEventSource@@$$QAI@Z @ 0x69B368DD (--$ContactUnpinned@AAW4PeopleEventSource@@I@CommonPeopleTelemetry@@SGXAAW4PeopleEventSource@@$$Q.c)
 *     ?_IndexOf@CPinnedPeopleList@@IAEHPBG@Z @ 0x69B3816C (-_IndexOf@CPinnedPeopleList@@IAEHPBG@Z.c)
 *     ?_NotifyListenersOfPinRemoved@CPinnedPeopleList@@IAEXPBG@Z @ 0x69B382D9 (-_NotifyListenersOfPinRemoved@CPinnedPeopleList@@IAEXPBG@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IAEJH@Z @ 0x69B38406 (-_ReleaseContact@CPinnedPeopleList@@IAEJH@Z.c)
 *     ?_StoreList@CPinnedPeopleList@@IAEJXZ @ 0x69B38445 (-_StoreList@CPinnedPeopleList@@IAEJXZ.c)
 */

int __stdcall CPinnedPeopleList::RemovePin(CPinnedPeopleList *a1, unsigned __int16 *a2, int a3)
{
  int v3; // esi
  int v4; // eax
  CPinnedPeopleList *v6; // ecx
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  _DWORD v10[3]; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+20h] [ebp-4h]

  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v11 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, CPinnedPeopleList *))(*(_DWORD *)a1 + 48))(*(_DWORD *)(*(_DWORD *)a1 + 48), a1);
  if ( v3 < 0 )
    goto LABEL_6;
  v4 = CPinnedPeopleList::_IndexOf(a1, a2);
  if ( v4 == -1 )
  {
    v3 = -2147024809;
LABEL_7:
    v11 = -1;
    LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
    return v3;
  }
  v3 = CPinnedPeopleList::_ReleaseContact(a1, v4);
  if ( v3 < 0 || (v3 = CPinnedPeopleList::_StoreList(a1), v3 < 0) )
  {
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (void *)v3,
      v7,
      v8,
      v9);
    goto LABEL_7;
  }
  v11 = -1;
  LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  CPinnedPeopleList::_NotifyListenersOfPinRemoved(v6, a2);
  v10[0] = *((_DWORD *)a1 + 4);
  CommonPeopleTelemetry::ContactUnpinned<enum PeopleEventSource &,unsigned int>(&a3, v10);
  return 0;
}
