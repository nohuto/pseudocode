/*
 * XREFs of ?_NotifyListenersOfPinMoved@CPinnedPeopleList@@IAEXII@Z @ 0x69B38260
 * Callers:
 *     ?MovePin@CPinnedPeopleList@@UAGJII@Z @ 0x69B37840 (-MovePin@CPinnedPeopleList@@UAGJII@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __thiscall CPinnedPeopleList::_NotifyListenersOfPinMoved(
        CPinnedPeopleList *this,
        unsigned int a2,
        unsigned int a3)
{
  void *v3; // eax
  unsigned int v4; // [esp-18h] [ebp-78h]
  const char *v5; // [esp-14h] [ebp-74h]
  int v6; // [esp-10h] [ebp-70h]
  size_t v7[11]; // [esp-4h] [ebp-64h] BYREF
  unsigned int v8; // [esp+54h] [ebp-Ch]
  unsigned int v9; // [esp+58h] [ebp-8h]

  LODWORD(v7[0]) = 80;
  memset(&v7[1], 0, v7[0]);
  v8 = a2;
  v9 = a3;
  HIDWORD(v7[0]) = 2;
  v3 = (void *)(RtlPublishWnfStateData(WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED, 0, (char *)v7 + 4, 0x5Cu, 0) | 0x10000000);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v3,
      v4,
      v5,
      v6);
}
