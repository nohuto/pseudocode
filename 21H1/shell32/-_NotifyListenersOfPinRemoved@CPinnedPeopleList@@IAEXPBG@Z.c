/*
 * XREFs of ?_NotifyListenersOfPinRemoved@CPinnedPeopleList@@IAEXPBG@Z @ 0x69B382D9
 * Callers:
 *     ?RemovePin@CPinnedPeopleList@@UAGJPBGW4PeopleEventSource@@@Z @ 0x69B37DB0 (-RemovePin@CPinnedPeopleList@@UAGJPBGW4PeopleEventSource@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __thiscall CPinnedPeopleList::_NotifyListenersOfPinRemoved(CPinnedPeopleList *this, const unsigned __int16 *a2)
{
  void *v2; // eax
  rsize_t v3; // [esp-14h] [ebp-78h]
  unsigned int v4; // [esp-14h] [ebp-78h]
  const char *v5; // [esp-10h] [ebp-74h]
  const wchar_t *v6; // [esp-Ch] [ebp-70h]
  int v7; // [esp-Ch] [ebp-70h]
  size_t v8; // [esp-4h] [ebp-68h]
  int Buffer; // [esp+4h] [ebp-60h] BYREF
  wchar_t Destination[44]; // [esp+8h] [ebp-5Ch] BYREF

  LODWORD(v8) = 88;
  memset(Destination, 0, v8);
  HIDWORD(v3) = a2;
  Buffer = 1;
  LODWORD(v3) = 40;
  _wcscpy_s(Destination, v3, v6);
  v2 = (void *)(RtlPublishWnfStateData(WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED, 0, &Buffer, 0x5Cu, 0) | 0x10000000);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v2,
      v4,
      v5,
      v7);
}
