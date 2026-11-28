/*
 * XREFs of ?_NotifyListenersOfPinAdded@CPinnedPeopleList@@IAEXPBGI@Z @ 0x69B381DE
 * Callers:
 *     ?AddPinAtIndex@CPinnedPeopleList@@UAGJPBGIW4PeopleEventSource@@@Z @ 0x69B372B0 (-AddPinAtIndex@CPinnedPeopleList@@UAGJPBGIW4PeopleEventSource@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __thiscall CPinnedPeopleList::_NotifyListenersOfPinAdded(
        CPinnedPeopleList *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  void *v3; // eax
  rsize_t v4; // [esp-14h] [ebp-7Ch]
  unsigned int v5; // [esp-10h] [ebp-78h]
  const wchar_t *v6; // [esp-Ch] [ebp-74h]
  const char *v7; // [esp-Ch] [ebp-74h]
  int v8; // [esp-8h] [ebp-70h]
  size_t v9; // [esp-4h] [ebp-6Ch]
  int Buffer; // [esp+8h] [ebp-60h] BYREF
  wchar_t Destination[40]; // [esp+Ch] [ebp-5Ch] BYREF
  unsigned int v12; // [esp+5Ch] [ebp-Ch]

  LODWORD(v9) = 88;
  memset(Destination, 0, v9);
  HIDWORD(v4) = a2;
  Buffer = 0;
  LODWORD(v4) = 40;
  _wcscpy_s(Destination, v4, v6);
  v12 = a3;
  v3 = (void *)(RtlPublishWnfStateData(WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED, 0, &Buffer, 0x5Cu, 0) | 0x10000000);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v3,
      v5,
      v7,
      v8);
}
