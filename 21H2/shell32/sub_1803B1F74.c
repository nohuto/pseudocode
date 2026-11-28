/*
 * XREFs of sub_1803B1F74 @ 0x1803B1F74
 * Callers:
 *     sub_1803B666C @ 0x1803B666C (sub_1803B666C.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18003D200 @ 0x18003D200 (sub_18003D200.c)
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_1803B1F74(__int64 *lpMem)
{
  unsigned __int64 i; // rdi

  sub_180034C18(lpMem + 1);
  sub_180034C40(lpMem + 2);
  sub_180034C40(lpMem + 3);
  for ( i = 0LL; i < lpMem[5]; ++i )
    sub_1800664A4(*(void **)(lpMem[4] + 8 * i));
  sub_18003D200((__int64)(lpMem + 4));
  sub_18003D200((__int64)(lpMem + 4));
  sub_18011498C(lpMem);
  return lpMem;
}
