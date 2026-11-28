/*
 * XREFs of ?_ReleaseAllContacts@CPinnedPeopleList@@IAEJXZ @ 0x69B383CB
 * Callers:
 *     ??1CPinnedPeopleList@@UAE@XZ @ 0x69B36FF8 (--1CPinnedPeopleList@@UAE@XZ.c)
 *     ?Refresh@CPinnedPeopleList@@UAGJXZ @ 0x69B37AB0 (-Refresh@CPinnedPeopleList@@UAGJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IAEJH@Z @ 0x69B38406 (-_ReleaseContact@CPinnedPeopleList@@IAEJH@Z.c)
 */

void *__thiscall CPinnedPeopleList::_ReleaseAllContacts(CPinnedPeopleList *this)
{
  void *v2; // eax
  void *v3; // edi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  do
  {
    if ( !*((_DWORD *)this + 4) )
      return 0;
    v2 = (void *)CPinnedPeopleList::_ReleaseContact(this, 0);
    v3 = v2;
  }
  while ( (int)v2 >= 0 );
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
    v2,
    v5,
    v6,
    savedregs);
  return v3;
}
