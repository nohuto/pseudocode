/*
 * XREFs of ?_NotifyListenersOfVisibleCapacityChanged@CPinnedPeopleList@@IAEXI@Z @ 0x69B38358
 * Callers:
 *     ?SetVisiblePinCapacity@CPinnedPeopleList@@UAGJI@Z @ 0x69B37FB0 (-SetVisiblePinCapacity@CPinnedPeopleList@@UAGJI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __thiscall CPinnedPeopleList::_NotifyListenersOfVisibleCapacityChanged(CPinnedPeopleList *this, unsigned int a2)
{
  void *v2; // eax
  unsigned int v3; // [esp-18h] [ebp-78h]
  const char *v4; // [esp-14h] [ebp-74h]
  int v5; // [esp-10h] [ebp-70h]
  size_t v6[11]; // [esp-4h] [ebp-64h] BYREF
  unsigned int v7; // [esp+54h] [ebp-Ch]

  LODWORD(v6[0]) = 92;
  memset((char *)v6 + 4, 0, v6[0]);
  v7 = a2;
  HIDWORD(v6[0]) = 3;
  v2 = (void *)(RtlPublishWnfStateData(WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED, 0, (char *)v6 + 4, 0x5Cu, 0) | 0x10000000);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v2,
      v3,
      v4,
      v5);
}
