/*
 * XREFs of sub_180352810 @ 0x180352810
 * Callers:
 *     sub_18035069C @ 0x18035069C (sub_18035069C.c)
 *     sub_180352440 @ 0x180352440 (sub_180352440.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180352810(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805E0888;
    v3 = (void *)*((_QWORD *)lpMem + 2);
    if ( v3 )
    {
      sub_180048D20(v3, (unsigned int (__fastcall *)(__int64, __int64))sub_180358320, 0LL);
      *((_QWORD *)lpMem + 2) = 0LL;
    }
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
