/*
 * XREFs of sub_180084830 @ 0x180084830
 * Callers:
 *     sub_180084760 @ 0x180084760 (sub_180084760.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180084830(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v4; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805BDFD0;
    v4 = (void *)*((_QWORD *)lpMem + 2);
    if ( v4 )
    {
      sub_180048D20(v4, (unsigned int (__fastcall *)(__int64, __int64))sub_1800647E0, 0LL);
      *((_QWORD *)lpMem + 2) = 0LL;
    }
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
