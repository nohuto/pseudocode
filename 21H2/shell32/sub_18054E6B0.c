/*
 * XREFs of sub_18054E6B0 @ 0x18054E6B0
 * Callers:
 *     sub_18054DFA0 @ 0x18054DFA0 (sub_18054DFA0.c)
 *     sub_18054E9A0 @ 0x18054E9A0 (sub_18054E9A0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18054E710 @ 0x18054E710 (sub_18054E710.c)
 */

__int64 __fastcall sub_18054E6B0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805CF878;
    sub_18054E710(*((_QWORD *)lpMem + 2));
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
