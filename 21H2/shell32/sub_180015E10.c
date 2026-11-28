/*
 * XREFs of sub_180015E10 @ 0x180015E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005CDCC @ 0x18005CDCC (sub_18005CDCC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180015E10(_QWORD *lpMem, char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  v4 = (void *)lpMem[27];
  lpMem[27] = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)lpMem[26];
  lpMem[26] = 0LL;
  CoTaskMemFree(v5);
  sub_18005CDCC(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
