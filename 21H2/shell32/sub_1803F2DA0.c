/*
 * XREFs of sub_1803F2DA0 @ 0x1803F2DA0
 * Callers:
 *     sub_18015B700 @ 0x18015B700 (sub_18015B700.c)
 *     sub_18015B710 @ 0x18015B710 (sub_18015B710.c)
 *     sub_1803F20F4 @ 0x1803F20F4 (sub_1803F20F4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1803F2DA0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 6);
  if ( !v2 && lpMem )
  {
    sub_1800056F0((__int64 *)lpMem + 4);
    sub_18011498C(lpMem);
  }
  return v2;
}
