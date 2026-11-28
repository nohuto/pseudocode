/*
 * XREFs of sub_18054A45C @ 0x18054A45C
 * Callers:
 *     sub_18054A5D8 @ 0x18054A5D8 (sub_18054A5D8.c)
 * Callees:
 *     sub_18054A544 @ 0x18054A544 (sub_18054A544.c)
 */

PSLIST_ENTRY sub_18054A45C()
{
  _SLIST_HEADER *v0; // rcx
  PSLIST_ENTRY result; // rax
  _SLIST_ENTRY *v2; // rbx
  PSLIST_ENTRY v3; // rdi
  _SLIST_ENTRY *v4; // rdi

  v0 = qword_180705A20;
  if ( !qword_180705A20 )
  {
    if ( !(unsigned int)sub_18054A544() )
      return 0LL;
    v0 = qword_180705A20;
  }
  result = InterlockedPopEntrySList(v0);
  if ( result )
  {
    *result = 0LL;
    LODWORD(result[1].Next) = 0;
    WORD2(result[1].Next) = 0;
    return result;
  }
  v2 = (_SLIST_ENTRY *)VirtualAlloc(0LL, 0x1000uLL, 0x1000u, 0x40u);
  if ( !v2 )
    return 0LL;
  v3 = InterlockedPopEntrySList(qword_180705A20);
  if ( v3 )
  {
    VirtualFree(v2, 0LL, 0x8000u);
    return v3;
  }
  else
  {
    v4 = v2 + 254;
    do
    {
      InterlockedPushEntrySList(qword_180705A20, v2);
      v2 += 2;
    }
    while ( v2 < v4 );
    return v2;
  }
}
