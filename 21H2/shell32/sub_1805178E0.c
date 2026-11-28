/*
 * XREFs of sub_1805178E0 @ 0x1805178E0
 * Callers:
 *     sub_18015F600 @ 0x18015F600 (sub_18015F600.c)
 *     sub_18051934C @ 0x18051934C (sub_18051934C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1805178E0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805F1F90;
    *((_QWORD *)lpMem + 1) = off_1805F1FB0;
    sub_1800056F0((__int64 *)lpMem + 4);
    sub_1800056F0((__int64 *)lpMem + 3);
    sub_18011498C(lpMem);
  }
  return v2;
}
