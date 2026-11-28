/*
 * XREFs of sub_1800B8A20 @ 0x1800B8A20
 * Callers:
 *     sub_18015B850 @ 0x18015B850 (sub_18015B850.c)
 *     sub_18015B860 @ 0x18015B860 (sub_18015B860.c)
 *     sub_18015B870 @ 0x18015B870 (sub_18015B870.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B8A20(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 8);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805C0060;
    *((_QWORD *)lpMem + 1) = off_1805C0020;
    *((_QWORD *)lpMem + 2) = off_1805C0000;
    *((_QWORD *)lpMem + 3) = off_1805BFFE0;
    LocalFree(*((HLOCAL *)lpMem + 5));
    *((_QWORD *)lpMem + 5) = 0LL;
    LocalFree(*((HLOCAL *)lpMem + 6));
    *((_QWORD *)lpMem + 6) = 0LL;
    sub_18011498C(lpMem);
  }
  return v2;
}
